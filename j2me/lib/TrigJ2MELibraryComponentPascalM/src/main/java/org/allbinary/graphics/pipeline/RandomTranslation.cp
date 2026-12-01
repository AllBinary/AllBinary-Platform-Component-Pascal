(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.pipeline*)

(*jclass RandomTranslation extends Object*)
TYPE
  RandomTranslation* = POINTER TO RandomTranslationDesc;
  RandomTranslationDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  RandomTranslation__sinit: BOOLEAN;
PROCEDURE RandomTranslation__clinit*();
BEGIN
    IF RandomTranslation__sinit THEN RETURN END;
    RandomTranslation__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RandomTranslation__clinit;
PROCEDURE RandomTranslation__initFields*(this: RandomTranslation);
BEGIN
END RandomTranslation__initFields;
PROCEDURE RandomTranslation__init_0__p*(this: RandomTranslation);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RandomTranslation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RandomTranslation__init_0__p;
PROCEDURE RandomTranslation__new_0__p*(): Object;
  VAR this: RandomTranslation;
BEGIN
    RandomTranslation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RandomTranslation__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RandomTranslation__new_0__p;
PROCEDURE RandomTranslation__s_getInstance_2__pOI*(l_vector: Object; l_howMuch: INTEGER): Object;
  VAR
    l_myRandomFactory: Object;
    l_x: INTEGER;
    l_y: INTEGER;
    l_graphicsPipe: Object;
BEGIN
    RandomTranslation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_myRandomFactory := MyRandomFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_x := (-jm_getNextInt_1__hI__cMyRandomFactory(l_myRandomFactory, l_howMuch));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_y := jm_getNextInt_1__hI__cMyRandomFactory(l_myRandomFactory, l_howMuch);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_graphicsPipe := BasicGraphicsPipeline__new_1__hO(l_vector);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_createMatrix_0__h__cBasicGraphicsPipeline(l_graphicsPipe);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_translate_2__hII__cBasicGraphicsPipeline(l_graphicsPipe, l_x, l_y);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getMatrix_0__h__cBasicGraphicsPipeline(l_graphicsPipe);
    RETURN NIL;
END RandomTranslation__s_getInstance_2__pOI;

