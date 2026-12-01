(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass BasicProbabilityAIDataFactory extends Object*)
TYPE
  BasicProbabilityAIDataFactory* = POINTER TO BasicProbabilityAIDataFactoryDesc;
  BasicProbabilityAIDataFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BasicProbabilityAIDataFactory__sinit: BOOLEAN;
PROCEDURE BasicProbabilityAIDataFactory__clinit*();
BEGIN
    IF BasicProbabilityAIDataFactory__sinit THEN RETURN END;
    BasicProbabilityAIDataFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicProbabilityAIDataFactory__clinit;
PROCEDURE BasicProbabilityAIDataFactory__initFields*(this: BasicProbabilityAIDataFactory);
BEGIN
END BasicProbabilityAIDataFactory__initFields;
PROCEDURE BasicProbabilityAIDataFactory__init_0__p*(this: BasicProbabilityAIDataFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicProbabilityAIDataFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicProbabilityAIDataFactory__init_0__p;
PROCEDURE BasicProbabilityAIDataFactory__new_0__p*(): Object;
  VAR this: BasicProbabilityAIDataFactory;
BEGIN
    BasicProbabilityAIDataFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicProbabilityAIDataFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicProbabilityAIDataFactory__new_0__p;
PROCEDURE (VAR this: BasicProbabilityAIDataFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_likelyhoodIntegerArray: JObjArray;
    l_smallIntegerSingletonFactory: Object;
    l_repeatLikelyhoodIntegerArray: JObjArray;
    l_inputProbability: Object;
BEGIN
        l_likelyhoodIntegerArray := jr_newObjArray2((Canvas__sget_KEY_NUM9() + 1), 2);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_smallIntegerSingletonFactory := SmallIntegerSingletonFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_likelyhoodIntegerArray.a[Canvas__sget_UP()](JObjArray).a[0] := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 0);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_likelyhoodIntegerArray.a[Canvas__sget_UP()](JObjArray).a[1] := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 10);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_likelyhoodIntegerArray.a[Canvas__sget_DOWN()](JObjArray).a[0] := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 10);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_likelyhoodIntegerArray.a[Canvas__sget_DOWN()](JObjArray).a[1] := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 14);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_likelyhoodIntegerArray.a[Canvas__sget_LEFT()](JObjArray).a[0] := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 14);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_likelyhoodIntegerArray.a[Canvas__sget_LEFT()](JObjArray).a[1] := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 18);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_likelyhoodIntegerArray.a[Canvas__sget_RIGHT()](JObjArray).a[0] := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 18);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_likelyhoodIntegerArray.a[Canvas__sget_RIGHT()](JObjArray).a[1] := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 22);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_likelyhoodIntegerArray.a[Canvas__sget_KEY_NUM7()](JObjArray).a[0] := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 22);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_likelyhoodIntegerArray.a[Canvas__sget_KEY_NUM7()](JObjArray).a[1] := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 26);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_likelyhoodIntegerArray.a[Canvas__sget_KEY_NUM9()](JObjArray).a[0] := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 26);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_likelyhoodIntegerArray.a[Canvas__sget_KEY_NUM9()](JObjArray).a[1] := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 30);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_likelyhoodIntegerArray.a[Canvas__sget_KEY_NUM1()](JObjArray).a[0] := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 30);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_likelyhoodIntegerArray.a[Canvas__sget_KEY_NUM1()](JObjArray).a[1] := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 40);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_repeatLikelyhoodIntegerArray := jr_newObjArray((Canvas__sget_KEY_NUM9() + 1));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_repeatLikelyhoodIntegerArray.a[Canvas__sget_UP()] := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 0);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_repeatLikelyhoodIntegerArray.a[Canvas__sget_DOWN()] := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 0);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_repeatLikelyhoodIntegerArray.a[Canvas__sget_LEFT()] := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 0);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_repeatLikelyhoodIntegerArray.a[Canvas__sget_RIGHT()] := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 0);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_repeatLikelyhoodIntegerArray.a[Canvas__sget_KEY_NUM7()] := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 0);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_repeatLikelyhoodIntegerArray.a[Canvas__sget_KEY_NUM9()] := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 0);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_repeatLikelyhoodIntegerArray.a[Canvas__sget_KEY_NUM1()] := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 10);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_inputProbability := InputProbability__new_4__hAO2AOIO(l_likelyhoodIntegerArray, l_repeatLikelyhoodIntegerArray, 42, NoTimeDelayHelper__sget_SINGLETON());
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toHashtable_0__h__cInputProbability(l_inputProbability);
    RETURN NIL;
END m_getInstance_0__p_rO;

