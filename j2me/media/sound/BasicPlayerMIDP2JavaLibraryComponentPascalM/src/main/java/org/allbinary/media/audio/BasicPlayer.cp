(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass BasicPlayer extends Object implements Player TimeBaseInterface Controllable2*)
TYPE
  BasicPlayer* = POINTER TO BasicPlayerDesc;
  BasicPlayerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_listenersList*: Object;
    f_timeBase*: Object;
    f_stateP*: INTEGER;
    f_loopCountP*: INTEGER;
  END;
VAR
  BasicPlayer__sinit: BOOLEAN;
  BasicPlayer__sv_CONTROL_TYPE*: Object;
PROCEDURE BasicPlayer__sget_CONTROL_TYPE*(): Object; BEGIN BasicPlayer__clinit(); RETURN BasicPlayer__sv_CONTROL_TYPE END BasicPlayer__sget_CONTROL_TYPE;
PROCEDURE BasicPlayer__sset_CONTROL_TYPE*(v: Object): Object; BEGIN BasicPlayer__clinit(); BasicPlayer__sv_CONTROL_TYPE := v; RETURN v END BasicPlayer__sset_CONTROL_TYPE;
PROCEDURE BasicPlayer__clinit*();
BEGIN
    IF BasicPlayer__sinit THEN RETURN END;
    BasicPlayer__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicPlayer__sv_CONTROL_TYPE := jr_str("ToneControl");
    IF jr_exc # NIL THEN RETURN END;
END BasicPlayer__clinit;
PROCEDURE BasicPlayer__initFields*(this: BasicPlayer);
BEGIN
    this.f_listenersList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicPlayer__initFields;
PROCEDURE BasicPlayer__init_0__p*(this: BasicPlayer);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicPlayer__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        BasicPlayer__u_setLoopCount_1__hI(this, 0);
        IF jr_exc # NIL THEN RETURN END;
        BasicPlayer__u_setState_1__hI(this, Player__sget_UNREALIZED());
        IF jr_exc # NIL THEN RETURN END;
END BasicPlayer__init_0__p;
PROCEDURE BasicPlayer__new_0__p*(): Object;
  VAR this: BasicPlayer;
BEGIN
    BasicPlayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicPlayer__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicPlayer__new_0__p;
PROCEDURE (VAR this: BasicPlayerDesc) m_getContentType_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END m_getContentType_0__p_rT;
PROCEDURE (VAR this: BasicPlayerDesc) m_getControl_1__pT_rO*(l_controlType: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NullControl__new_0__h();
    RETURN NIL;
END m_getControl_1__pT_rO;
PROCEDURE (VAR this: BasicPlayerDesc) m_getControls_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN jr_newObjArray(0);
    RETURN NIL;
END m_getControls_0__p_rAO;
PROCEDURE (VAR this: BasicPlayerDesc) m_close_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_close_0__p_rV;
PROCEDURE (VAR this: BasicPlayerDesc) m_addPlayerListener_1__pO_rV*(l_playerListener: Object), EXTENSIBLE;
BEGIN
        IF (~jm_contains_1__hO__cBasicArrayList(this.f_listenersList, l_playerListener)) THEN
            jm_add_1__hO__cBasicArrayList(this.f_listenersList, l_playerListener);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addPlayerListener_1__pO_rV;
PROCEDURE (VAR this: BasicPlayerDesc) m_removePlayerListener_1__pO_rV*(l_playerListener: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hO__cBasicArrayList(this.f_listenersList, l_playerListener);
        IF jr_exc # NIL THEN RETURN END;
END m_removePlayerListener_1__pO_rV;
PROCEDURE (VAR this: BasicPlayerDesc) m_getState_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_stateP;
    RETURN 0;
END m_getState_0__p_rI;
PROCEDURE (VAR this: BasicPlayerDesc) m_setState_1__pI_rV*(l_state: INTEGER), EXTENSIBLE;
BEGIN
        this.f_stateP := l_state;
END m_setState_1__pI_rV;
PROCEDURE (VAR this: BasicPlayerDesc) m_getDuration_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getDuration_0__p_rJ;
PROCEDURE (VAR this: BasicPlayerDesc) m_getMediaTime_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getMediaTime_0__p_rJ;
PROCEDURE (VAR this: BasicPlayerDesc) m_getTimeBase_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_timeBase;
    RETURN NIL;
END m_getTimeBase_0__p_rO;
PROCEDURE (VAR this: BasicPlayerDesc) m_setTimeBase_1__pO_rV*(l_timeBase: Object), EXTENSIBLE;
BEGIN
        this.f_timeBase := l_timeBase;
END m_setTimeBase_1__pO_rV;
PROCEDURE (VAR this: BasicPlayerDesc) m_deallocate_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_deallocate_0__p_rV;
PROCEDURE (VAR this: BasicPlayerDesc) m_prefetch_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_prefetch_0__p_rV;
PROCEDURE (VAR this: BasicPlayerDesc) m_realize_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_realize_0__p_rV;
PROCEDURE (VAR this: BasicPlayerDesc) m_setLoopCount_1__pI_rV*(l_count: INTEGER), EXTENSIBLE;
BEGIN
        this.f_loopCountP := l_count;
END m_setLoopCount_1__pI_rV;
PROCEDURE (VAR this: BasicPlayerDesc) m_getLoopCount_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_loopCountP;
    RETURN 0;
END m_getLoopCount_0__p_rI;
PROCEDURE (VAR this: BasicPlayerDesc) m_setMediaTime_1__pJ_rJ*(l_now: LONGINT): LONGINT, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_setMediaTime_1__pJ_rJ;
PROCEDURE (VAR this: BasicPlayerDesc) m_start_0__p_rV*(), EXTENSIBLE;
BEGIN
        BasicPlayer__u_setState_1__hI(this.jself, Player__sget_STARTED());
        IF jr_exc # NIL THEN RETURN END;
END m_start_0__p_rV;
PROCEDURE (VAR this: BasicPlayerDesc) m_stop_0__p_rV*(), EXTENSIBLE;
BEGIN
        BasicPlayer__u_setState_1__hI(this.jself, Player__sget_PREFETCHED());
        IF jr_exc # NIL THEN RETURN END;
END m_stop_0__p_rV;
PROCEDURE (VAR this: BasicPlayerDesc) m_setVolume_2__pII_rV*(l_leftVolume: INTEGER; l_rightVolume: INTEGER), EXTENSIBLE;
BEGIN
END m_setVolume_2__pII_rV;

