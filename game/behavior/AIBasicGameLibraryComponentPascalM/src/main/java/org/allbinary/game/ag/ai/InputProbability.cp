(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass InputProbability extends Object*)
TYPE
  InputProbability* = POINTER TO InputProbabilityDesc;
  InputProbabilityDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_likelyhoodIntegerArray*: JObjArray;
    f_repeatLikelyhoodIntegerArray*: JObjArray;
    f_max*: INTEGER;
    f_timeDelayHelper*: Object;
  END;
VAR
  InputProbability__sinit: BOOLEAN;
  InputProbability__sv_INPUT_PROBABILITY*: Object;
PROCEDURE InputProbability__sget_INPUT_PROBABILITY*(): Object; BEGIN InputProbability__clinit(); RETURN InputProbability__sv_INPUT_PROBABILITY END InputProbability__sget_INPUT_PROBABILITY;
PROCEDURE InputProbability__sset_INPUT_PROBABILITY*(v: Object): Object; BEGIN InputProbability__clinit(); InputProbability__sv_INPUT_PROBABILITY := v; RETURN v END InputProbability__sset_INPUT_PROBABILITY;
PROCEDURE InputProbability__clinit*();
BEGIN
    IF InputProbability__sinit THEN RETURN END;
    InputProbability__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InputProbability__sv_INPUT_PROBABILITY := jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 0);
    IF jr_exc # NIL THEN RETURN END;
END InputProbability__clinit;
PROCEDURE InputProbability__initFields*(this: InputProbability);
BEGIN
END InputProbability__initFields;
PROCEDURE InputProbability__init_4__pAO2AOIO*(this: InputProbability; l_likelyhoodIntegerArray: JObjArray; l_repeatLikelyhoodIntegerArray: JObjArray; l_max: INTEGER; l_timeDelayHelper: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputProbability__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_likelyhoodIntegerArray := l_likelyhoodIntegerArray;
        this.f_repeatLikelyhoodIntegerArray := l_repeatLikelyhoodIntegerArray;
        this.f_max := l_max;
        this.f_timeDelayHelper := l_timeDelayHelper;
END InputProbability__init_4__pAO2AOIO;
PROCEDURE InputProbability__new_4__pAO2AOIO*(l_likelyhoodIntegerArray: JObjArray; l_repeatLikelyhoodIntegerArray: JObjArray; l_max: INTEGER; l_timeDelayHelper: Object): Object;
  VAR this: InputProbability;
BEGIN
    InputProbability__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputProbability__init_4__pAO2AOIO(this, l_likelyhoodIntegerArray, l_repeatLikelyhoodIntegerArray, l_max, l_timeDelayHelper);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputProbability__new_4__pAO2AOIO;
PROCEDURE (VAR this: InputProbabilityDesc) m_getLikelyhoodIntegerArray_0__p_rAO2*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_likelyhoodIntegerArray;
    RETURN NIL;
END m_getLikelyhoodIntegerArray_0__p_rAO2;
PROCEDURE (VAR this: InputProbabilityDesc) m_getRepeatLikelyhoodIntegerArray_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_repeatLikelyhoodIntegerArray;
    RETURN NIL;
END m_getRepeatLikelyhoodIntegerArray_0__p_rAO;
PROCEDURE (VAR this: InputProbabilityDesc) m_getMax_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_max;
    RETURN 0;
END m_getMax_0__p_rI;
PROCEDURE (VAR this: InputProbabilityDesc) m_getTimeDelayHelper_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_timeDelayHelper;
    RETURN NIL;
END m_getTimeDelayHelper_0__p_rO;
PROCEDURE (VAR this: InputProbabilityDesc) m_toHashtable_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashtable: Object;
BEGIN
        l_hashtable := jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hOO__cABHashtable(l_hashtable, InputProbability__sget_INPUT_PROBABILITY(), this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashtable;
    RETURN NIL;
END m_toHashtable_0__p_rO;

