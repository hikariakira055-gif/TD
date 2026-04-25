##########################################################
#                                                        #
#                      CALCULATE                         #
#                                                        #
##########################################################

V 1.0

Introduction:

    Ceci est une command permetand de faire des calcule polynomiaux complex ( je dit bien polynomiaux).
    Les finctions tel que sin() ou cos(), log(), e, et autre n'y sont pas encore.
    Codé entierement en C et encore assez instable, "calculate" n'est encore a sont version prototype mais fonctionnel


Syntax de la commande:

    ./calculate [nom_de_la_fonction]=[la_fonction] : [variable] = [valeur]


    <  !  >   Point tres important

                toute cette section "[nom_de_la_fonction]=[la_fonction]" ne devrait pas contenir d'espace
                et lprier de suivre le shema ci dessus ! "Calculate" est encore a sa version Prototypes



    Concernant les operateurs de calculs


            Le programme ne prend pas en compte les op autre appart '+' '-' '*' '/'

            1.          Division  '/'
                ->  La division ici est faite pour representer des valeur fractionnel comme parexemple 1/2
                    Si vous ecrirez 1/2 Calculate le considere comme etant un (1/2)

            2.          Multiplication '*'
                -> La Multiplication est la Multiplication ... rien a dire

            3.          Operation d'addition(famille) +/-
                -> Pour faire les operations + et -


    <  !  >   Point tres important

                Calculate est un outil qui traite des polynomes et non des mononomes ou calcule quasis unitaire
                Donc votre fonction devrai au moins contenir au minimum 2 operateurs

                Le premiers elements ne prend pas en compte le signe '-' alors priez de les mettrent en milieux de fonction.

                Les noms de variable et fonctions tel que x et y ne support que des characteres et non des chaines de charactere 

                                    y=2*x     ->      VRAI 

                                    y1=2*x1   ->      FAUX



    Exemple :
                    ./calculate y=1/2*x*x+2*x-2 : x = 5

                    y = 20.5

    /usr/local/bin/