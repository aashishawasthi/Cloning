git remote add origin git@github.com: aashishawasthi/Cloning.git

---- git remote set-url origin git@github.com: aashishawasthi/Cloning.git

ssh-keygen -t rsa -b 4096 -C "aashish.cse25@cmrit.ac.in"
eval "$(ssh-agent -s)"
ssh-add ~/.ssh/id_rsa
cat ~/.ssh/id_rsa.pub
ssh _t git@github.com

git push -u origin main
