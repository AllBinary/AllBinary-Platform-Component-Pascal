(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.pipeline*)

(*jclass RandomRotationFactory extends Object*)
TYPE
  RandomRotationFactory* = POINTER TO RandomRotationFactoryDesc;
  RandomRotationFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_myRandomFactory*: Object;
    f_angleFactory*: Object;
  END;
VAR
  RandomRotationFactory__sinit: BOOLEAN;
  RandomRotationFactory__sv_instance*: Object;
PROCEDURE RandomRotationFactory__sget_instance*(): Object; BEGIN RandomRotationFactory__clinit(); RETURN RandomRotationFactory__sv_instance END RandomRotationFactory__sget_instance;
PROCEDURE RandomRotationFactory__sset_instance*(v: Object): Object; BEGIN RandomRotationFactory__clinit(); RandomRotationFactory__sv_instance := v; RETURN v END RandomRotationFactory__sset_instance;
PROCEDURE RandomRotationFactory__clinit*();
BEGIN
    IF RandomRotationFactory__sinit THEN RETURN END;
    RandomRotationFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RandomRotationFactory__sv_instance := RandomRotationFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RandomRotationFactory__clinit;
PROCEDURE RandomRotationFactory__initFields*(this: RandomRotationFactory);
BEGIN
    this.f_myRandomFactory := MyRandomFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_angleFactory := AngleFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RandomRotationFactory__initFields;
PROCEDURE RandomRotationFactory__init_0__p*(this: RandomRotationFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RandomRotationFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RandomRotationFactory__init_0__p;
PROCEDURE RandomRotationFactory__new_0__p*(): Object;
  VAR this: RandomRotationFactory;
BEGIN
    RandomRotationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RandomRotationFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RandomRotationFactory__new_0__p;
PROCEDURE RandomRotationFactory__s_getInstance_0__p*(): Object;
BEGIN
    RandomRotationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN RandomRotationFactory__sget_instance();
    RETURN NIL;
END RandomRotationFactory__s_getInstance_0__p;
PROCEDURE (VAR this: RandomRotationFactoryDesc) m_getInstanceList_2__pOI_rO*(l_vector: Object; l_howMuch: INTEGER): Object, EXTENSIBLE;
  VAR
    l_graphicsPipe: Object;
BEGIN
        l_graphicsPipe := BasicGraphicsPipeline__new_1__hO(l_vector);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_createMatrix_0__h__cBasicGraphicsPipeline(l_graphicsPipe);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_rotateToAngle_1__hO__cBasicGraphicsPipeline(l_graphicsPipe, jm_getAt_1__hI__cAngleFactory(this.f_angleFactory, RandomRotationFactory__u_getNextRandomAngle_1__hI(this.jself, l_howMuch)));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getMatrix_0__h__cBasicGraphicsPipeline(l_graphicsPipe);
    RETURN NIL;
END m_getInstanceList_2__pOI_rO;
PROCEDURE (VAR this: RandomRotationFactoryDesc) m_getNextRandomAngle_1__pI_rI*(l_howMuch: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getNextInt_1__hI__cMyRandomFactory(this.f_myRandomFactory, (l_howMuch * 10));
    RETURN 0;
END m_getNextRandomAngle_1__pI_rI;

