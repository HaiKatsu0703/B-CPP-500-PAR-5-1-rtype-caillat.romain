## VERSION       1.0
#
## ~~~~ Image base ~~~~
#FROM ubuntu
#MAINTAINER reda, reda.ramdani.dev@gmail.com
#
#
## ~~~~ OS Maintenance ~~~~
## Keep up-to-date the container OS
#RUN apt-get update && apt-get upgrade -y
#RUN apt-get install -y -q git
## Install required header files for PostgreSQL in order to install pg gem
##RUN apt-get install -y libboost-all-dev wget git
##RUN apt-get install -y doxygen wget git
#
#
## ~~~~ Newrelic ~~~~
##RUN echo deb http://apt.newrelic.com/debian/ newrelic non-free >> /etc/apt/sources.list.d/newrelic.list
##RUN wget -O- https://download.newrelic.com/548C16BF.gpg | apt-key add -
##RUN apt-get update
##RUN apt-get install newrelic-sysmond
#
#
## ~~~~ User Home Maintenance ~~~~
## Clone the Git repository with the latest version from master branch
#RUN mkdir -p /R-TYPE/
#WORKDIR /R-TYPE/
## Import the Brewformulas source code
#RUN git clone https://github.com/EpitechPromo2025/B-CPP-500-PAR-5-1-rtype-caillat.romain

##############################################################################################

# Utilisation d'une image Ubuntu (par défaut la dernière en date) pour construire notre image docker file
FROM ubuntu 
# Mise à jour des repository distant du container, avant d'installer les paquets requis pour le projet
RUN apt update && apt upgrade -y
# Permet d'éviter d'avoir le bug concernant le choix de la timezone
#RUN DEBIAN_FRONTEND="noninteractive" apt-get -y install tzdata 
# Installation des paquets requis pour le projet à savoir git et le service web apache2
RUN apt-get install -y -q git
# Récupération de mon repository Git avec le mini projet
RUN mkdir -p /R-TYPE_DOCKER/
WORKDIR /R-TYPE_DOCKER/
RUN git clone https://github.com/EpitechPromo2025/B-CPP-500-PAR-5-1-rtype-caillat.romain /R-TYPE_DOCKER
