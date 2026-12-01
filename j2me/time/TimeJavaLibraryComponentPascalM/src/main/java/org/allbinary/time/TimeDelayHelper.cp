(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.time*)

(*jclass TimeDelayHelper extends Object*)
TYPE
  TimeDelayHelper* = POINTER TO TimeDelayHelperDesc;
  TimeDelayHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_startTime*: LONGINT;
    f_elapsedTimeAtPause*: LONGINT;
    f_delay*: INTEGER;
  END;
VAR
  TimeDelayHelper__sinit: BOOLEAN;
PROCEDURE TimeDelayHelper__clinit*();
BEGIN
    IF TimeDelayHelper__sinit THEN RETURN END;
    TimeDelayHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TimeDelayHelper__clinit;
PROCEDURE TimeDelayHelper__initFields*(this: TimeDelayHelper);
BEGIN
    this.f_startTime := (-1);
    IF jr_exc # NIL THEN RETURN END;
    this.f_elapsedTimeAtPause := Long__sget_MIN_VALUE();
    IF jr_exc # NIL THEN RETURN END;
END TimeDelayHelper__initFields;
PROCEDURE TimeDelayHelper__init_1__pI*(this: TimeDelayHelper; l_delay: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TimeDelayHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_delay := l_delay;
        TimeDelayHelper__u_setStartTimeTNT_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END TimeDelayHelper__init_1__pI;
PROCEDURE TimeDelayHelper__new_1__pI*(l_delay: INTEGER): Object;
  VAR this: TimeDelayHelper;
BEGIN
    TimeDelayHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TimeDelayHelper__init_1__pI(this, l_delay);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TimeDelayHelper__new_1__pI;
PROCEDURE (VAR this: TimeDelayHelperDesc) m_isTimeTNT_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_currentTime: LONGINT;
BEGIN
        l_currentTime := System__s_currentTimeMillis_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF ((l_currentTime - this.f_startTime) > this.f_delay) THEN
            this.f_startTime := l_currentTime;
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isTimeTNT_0__p_rZ;
PROCEDURE (VAR this: TimeDelayHelperDesc) m_isTimeSinceTNT_1__pI_rZ*(l_delay: INTEGER): BOOLEAN, EXTENSIBLE;
  VAR
    l_currentTime: LONGINT;
BEGIN
        l_currentTime := System__s_currentTimeMillis_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF ((l_currentTime - this.f_startTime) > l_delay) THEN
            this.f_startTime := l_currentTime;
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isTimeSinceTNT_1__pI_rZ;
PROCEDURE (VAR this: TimeDelayHelperDesc) m_isTime_1__pJ_rZ*(l_currentTime: LONGINT): BOOLEAN, EXTENSIBLE;
BEGIN
        IF ((l_currentTime - this.f_startTime) > this.f_delay) THEN
            this.f_startTime := l_currentTime;
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isTime_1__pJ_rZ;
PROCEDURE (VAR this: TimeDelayHelperDesc) m_isTimeWithoutReset_1__pJ_rZ*(l_currentTime: LONGINT): BOOLEAN, EXTENSIBLE;
BEGIN
        IF ((l_currentTime - this.f_startTime) > this.f_delay) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isTimeWithoutReset_1__pJ_rZ;
PROCEDURE (VAR this: TimeDelayHelperDesc) m_isTimeSince_2__pIJ_rZ*(l_delay: INTEGER; l_currentTime: LONGINT): BOOLEAN, EXTENSIBLE;
BEGIN
        IF ((l_currentTime - this.f_startTime) > this.f_delay) THEN
            this.f_startTime := l_currentTime;
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isTimeSince_2__pIJ_rZ;
PROCEDURE (VAR this: TimeDelayHelperDesc) m_getElapsedTNT_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN (System__s_currentTimeMillis_0__h() - this.f_startTime);
    RETURN 0;
END m_getElapsedTNT_0__p_rJ;
PROCEDURE (VAR this: TimeDelayHelperDesc) m_getElapsed_1__pJ_rJ*(l_currentTime: LONGINT): LONGINT, EXTENSIBLE;
BEGIN
        RETURN (l_currentTime - this.f_startTime);
    RETURN 0;
END m_getElapsed_1__pJ_rJ;
PROCEDURE (VAR this: TimeDelayHelperDesc) m_isElapsed_2__pJJ_rZ*(l_currentTime: LONGINT; l_time: LONGINT): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (TimeDelayHelper__u_getElapsed_1__hJ(this.jself, l_currentTime) > l_time) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isElapsed_2__pJJ_rZ;
PROCEDURE (VAR this: TimeDelayHelperDesc) m_isElapsedTNT_1__pJ_rZ*(l_time: LONGINT): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (TimeDelayHelper__u_getElapsedTNT_0__h(this.jself) > l_time) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isElapsedTNT_1__pJ_rZ;
PROCEDURE (VAR this: TimeDelayHelperDesc) m_setStartTime_1__pJ_rV*(l_startTime: LONGINT), EXTENSIBLE;
BEGIN
        this.f_startTime := l_startTime;
END m_setStartTime_1__pJ_rV;
PROCEDURE (VAR this: TimeDelayHelperDesc) m_getStartTime_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN this.f_startTime;
    RETURN 0;
END m_getStartTime_0__p_rJ;
PROCEDURE (VAR this: TimeDelayHelperDesc) m_setStartTimeTNT_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_startTime := System__s_currentTimeMillis_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_setStartTimeTNT_0__p_rV;
PROCEDURE (VAR this: TimeDelayHelperDesc) m_pause_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_elapsedTimeAtPause := TimeDelayHelper__u_getElapsedTNT_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        this.f_startTime := Long__sget_MAX_VALUE();
        IF jr_exc # NIL THEN RETURN END;
END m_pause_0__p_rV;
PROCEDURE (VAR this: TimeDelayHelperDesc) m_resume_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (this.f_elapsedTimeAtPause # Long__sget_MIN_VALUE()) THEN
            this.f_startTime := (System__s_currentTimeMillis_0__h() + this.f_elapsedTimeAtPause);
            IF jr_exc # NIL THEN RETURN FALSE END;
            this.f_elapsedTimeAtPause := Long__sget_MIN_VALUE();
            IF jr_exc # NIL THEN RETURN FALSE END;
            TimeDelayHelper__u_setStartTimeTNT_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_resume_0__p_rZ;
PROCEDURE (VAR this: TimeDelayHelperDesc) m_toStringAt_1__pJ_rT*(l_currentTime: LONGINT): Object, EXTENSIBLE;
  VAR
    l_elapsed: LONGINT;
    l_commonLabels: Object;
    l_elapsedAsString: Object;
BEGIN
        l_elapsed := TimeDelayHelper__u_getElapsed_1__hJ(this.jself, l_currentTime);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_elapsed > 0) THEN
            l_commonLabels := CommonLabels__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            l_elapsedAsString := Long__s_toString_1__hJ(l_elapsed);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendlong_1__hJ__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendlong_1__hJ__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_START__cCommonLabels(l_commonLabels)), this.f_startTime), jgetf_CURRENT__cCommonLabels(l_commonLabels)), l_currentTime), jgetf_ELAPSED__cCommonLabels(l_commonLabels)), l_elapsedAsString));
        ELSE
            RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_toStringAt_1__pJ_rT;
PROCEDURE (VAR this: TimeDelayHelperDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_currentTime: LONGINT;
    l_elapsed: LONGINT;
    l_commonLabels: Object;
    l_elapsedAsString: Object;
BEGIN
        l_currentTime := System__s_currentTimeMillis_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_elapsed := TimeDelayHelper__u_getElapsed_1__hJ(this.jself, l_currentTime);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_elapsed > 0) THEN
            l_commonLabels := CommonLabels__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            l_elapsedAsString := Long__s_toString_1__hJ(l_elapsed);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendlong_1__hJ__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendlong_1__hJ__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_START__cCommonLabels(l_commonLabels)), this.f_startTime), jgetf_CURRENT__cCommonLabels(l_commonLabels)), l_currentTime), jgetf_ELAPSED__cCommonLabels(l_commonLabels)), l_elapsedAsString));
        ELSE
            RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_toString_0__p_rT;

