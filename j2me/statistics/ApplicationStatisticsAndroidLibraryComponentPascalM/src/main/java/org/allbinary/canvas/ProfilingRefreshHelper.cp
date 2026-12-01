(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.canvas*)

(*jclass ProfilingRefreshHelper extends AndroidGameStatistics*)
TYPE
  ProfilingRefreshHelper* = POINTER TO ProfilingRefreshHelperDesc;
  ProfilingRefreshHelperDesc* = EXTENSIBLE RECORD (AndroidGameStatisticsDesc)
    f_firstTime*: BOOLEAN;
    f_bestFrameProcessingTime*: INTEGER;
    f_worstFrameProcessingTime*: INTEGER;
    f_frameProcessingTimeElapsed*: LONGINT;
  END;
VAR
  ProfilingRefreshHelper__sinit: BOOLEAN;
  ProfilingRefreshHelper__sv_instance*: Object;
PROCEDURE ProfilingRefreshHelper__sget_instance*(): Object; BEGIN ProfilingRefreshHelper__clinit(); RETURN ProfilingRefreshHelper__sv_instance END ProfilingRefreshHelper__sget_instance;
PROCEDURE ProfilingRefreshHelper__sset_instance*(v: Object): Object; BEGIN ProfilingRefreshHelper__clinit(); ProfilingRefreshHelper__sv_instance := v; RETURN v END ProfilingRefreshHelper__sset_instance;
PROCEDURE ProfilingRefreshHelper__clinit*();
BEGIN
    IF ProfilingRefreshHelper__sinit THEN RETURN END;
    ProfilingRefreshHelper__sinit := TRUE;
    AndroidGameStatistics__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ProfilingRefreshHelper__sv_instance := ProfilingRefreshHelper__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ProfilingRefreshHelper__clinit;
PROCEDURE ProfilingRefreshHelper__initFields*(this: ProfilingRefreshHelper);
BEGIN
    this.f_firstTime := TRUE;
END ProfilingRefreshHelper__initFields;
PROCEDURE ProfilingRefreshHelper__s_getInstance_0__p*(): Object;
BEGIN
    ProfilingRefreshHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ProfilingRefreshHelper__sget_instance();
    RETURN NIL;
END ProfilingRefreshHelper__s_getInstance_0__p;
PROCEDURE ProfilingRefreshHelper__init_0__p*(this: ProfilingRefreshHelper);
BEGIN
    AndroidGameStatistics__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ProfilingRefreshHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ProfilingRefreshHelper__init_0__p;
PROCEDURE ProfilingRefreshHelper__new_0__p*(): Object;
  VAR this: ProfilingRefreshHelper;
BEGIN
    ProfilingRefreshHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ProfilingRefreshHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ProfilingRefreshHelper__new_0__p;
PROCEDURE (VAR this: ProfilingRefreshHelperDesc) m_initView_1__pO_rV*(l_view: Object), EXTENSIBLE;
BEGIN
        ProfilingRefreshHelper__super_initView_1__hO(this.jself, l_view);
        IF jr_exc # NIL THEN RETURN END;
        this.f_frameProcessingTimeElapsed := jm_getStartTime_0__h__cTimeDelayHelper(ProfilingRefreshHelper__u_getTimeDelayHelper_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        this.f_bestFrameProcessingTime := Integer__sget_MAX_VALUE();
        IF jr_exc # NIL THEN RETURN END;
        this.f_worstFrameProcessingTime := 0;
END m_initView_1__pO_rV;
PROCEDURE (VAR this: ProfilingRefreshHelperDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_frameProcessingTimeElapsed := (System__s_currentTimeMillis_0__h() - this.f_frameProcessingTimeElapsed);
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_firstTime # TRUE) THEN
            IF (this.f_frameProcessingTimeElapsed > this.f_worstFrameProcessingTime) THEN
                this.f_worstFrameProcessingTime := jr_l2i(this.f_frameProcessingTimeElapsed);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_frameProcessingTimeElapsed < this.f_bestFrameProcessingTime) THEN
                this.f_bestFrameProcessingTime := jr_l2i(this.f_frameProcessingTimeElapsed);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            this.f_firstTime := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN END;
        ProfilingRefreshHelper__super_nextFrame_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: ProfilingRefreshHelperDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), ProfilingRefreshHelper__super_toString_0__h(this.jself)), jr_str(" Worst: ")), this.f_worstFrameProcessingTime), jr_str(" Best: ")), this.f_bestFrameProcessingTime));
    RETURN NIL;
END m_toString_0__p_rT;

