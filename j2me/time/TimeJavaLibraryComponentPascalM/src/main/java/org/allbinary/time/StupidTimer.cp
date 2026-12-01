(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.time*)

(*jclass StupidTimer extends Object*)
TYPE
  StupidTimer* = POINTER TO StupidTimerDesc;
  StupidTimerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_nullUtil*: Object;
    f_threadObjectUtil*: Object;
  END;
VAR
  StupidTimer__sinit: BOOLEAN;
PROCEDURE StupidTimer__clinit*();
BEGIN
    IF StupidTimer__sinit THEN RETURN END;
    StupidTimer__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StupidTimer__clinit;
PROCEDURE StupidTimer__initFields*(this: StupidTimer);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_nullUtil := NullUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_threadObjectUtil := ThreadObjectUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StupidTimer__initFields;
PROCEDURE StupidTimer__init_0__p*(this: StupidTimer);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StupidTimer__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StupidTimer__init_0__p;
PROCEDURE StupidTimer__new_0__p*(): Object;
  VAR this: StupidTimer;
BEGIN
    StupidTimer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StupidTimer__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StupidTimer__new_0__p;
PROCEDURE (VAR this: StupidTimerDesc) m_visitBool_1__pO_rZ*(l_visitorInterface: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_result: Object;
    l_result2: BOOLEAN;
BEGIN
        l_result := jcast_Boolean(jm_visit_1__hO__cVisitor(l_visitorInterface, jgetf_NULL_OBJECT__cNullUtil(this.f_nullUtil)));
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_result2 := jm_booleanValue_0__h__cBoolean(l_result);
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN l_result2;
    RETURN FALSE;
END m_visitBool_1__pO_rZ;
PROCEDURE (VAR this: StupidTimerDesc) m_visit_2__pOO_rV*(l_visitorInterface: Object; l_timeDelayHelper: Object), EXTENSIBLE;
  VAR
    l_tookTooLong: BOOLEAN;
    l_WAITING_FOR: Object;
    l_index: INTEGER;
BEGIN
        l_tookTooLong := FALSE;
        l_WAITING_FOR := jr_str("Waiting for: ");
        IF jr_exc # NIL THEN RETURN END;
        PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), l_WAITING_FOR), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_visitorInterface))), this.jself, jgetf_VISIT__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        LOOP
            IF ~(StupidTimer__u_visitBool_1__hO(this.jself, l_visitorInterface)) THEN EXIT END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jr_irem(l_index, 10) = 0) THEN
                PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), l_WAITING_FOR), l_index)), this.jself, jgetf_VISIT__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
            IF TRUE THEN
                jm_waitObjectFor_2__hOI__cThreadObjectUtil(this.f_threadObjectUtil, this.jself, 1800);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jm_isTimeTNT_0__h__cTimeDelayHelper(l_timeDelayHelper) THEN
                l_tookTooLong := TRUE;
                EXIT;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF l_tookTooLong THEN
            jm_put_4__hTOTO__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_VISIT__cCommonStrings(this.f_commonStrings), Exception__new_1__hT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Took Too Long: ")), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_visitorInterface)))));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cTimeDelayHelper(l_timeDelayHelper), this.jself, jgetf_VISIT__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_visit_2__pOO_rV;
PROCEDURE (VAR this: StupidTimerDesc) m_stopWaiting_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF TRUE THEN
            jm_notifyObject_1__hO__cThreadObjectUtil(this.f_threadObjectUtil, this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_stopWaiting_0__p_rV;

