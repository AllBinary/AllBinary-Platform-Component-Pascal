(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass PlayerComposite extends Object implements Controllable Player*)
TYPE
  PlayerComposite* = POINTER TO PlayerCompositeDesc;
  PlayerCompositeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_player*: Object;
    f_timeElapsedHelper*: Object;
    f_gameTickTimeDelayHelper*: Object;
  END;
VAR
  PlayerComposite__sinit: BOOLEAN;
PROCEDURE PlayerComposite__clinit*();
BEGIN
    IF PlayerComposite__sinit THEN RETURN END;
    PlayerComposite__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PlayerComposite__clinit;
PROCEDURE PlayerComposite__initFields*(this: PlayerComposite);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_timeElapsedHelper := TimeDelayHelper__new_1__hI(0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameTickTimeDelayHelper := GameTickTimeDelayHelperFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PlayerComposite__initFields;
PROCEDURE PlayerComposite__init_2__pOI*(this: PlayerComposite; l_player: Object; l_repeatTime: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PlayerComposite__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_player := l_player;
        jr_setget(jgetf_delay__cTimeDelayHelper(this.f_timeElapsedHelper), l_repeatTime);
        IF jr_exc # NIL THEN RETURN END;
END PlayerComposite__init_2__pOI;
PROCEDURE PlayerComposite__new_2__pOI*(l_player: Object; l_repeatTime: INTEGER): Object;
  VAR this: PlayerComposite;
BEGIN
    PlayerComposite__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PlayerComposite__init_2__pOI(this, l_player, l_repeatTime);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PlayerComposite__new_2__pOI;
PROCEDURE (VAR this: PlayerCompositeDesc) m_addPlayerListener_1__pO_rV*(l_playerListener: Object), EXTENSIBLE;
BEGIN
        jm_addPlayerListener_1__hO__cPlayer(this.f_player, l_playerListener);
        IF jr_exc # NIL THEN RETURN END;
END m_addPlayerListener_1__pO_rV;
PROCEDURE (VAR this: PlayerCompositeDesc) m_removePlayerListener_1__pO_rV*(l_playerListener: Object), EXTENSIBLE;
BEGIN
        jm_removePlayerListener_1__hO__cPlayer(this.f_player, l_playerListener);
        IF jr_exc # NIL THEN RETURN END;
END m_removePlayerListener_1__pO_rV;
PROCEDURE (VAR this: PlayerCompositeDesc) m_close_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_close_0__h__cPlayer(this.f_player);
        IF jr_exc # NIL THEN RETURN END;
END m_close_0__p_rV;
PROCEDURE (VAR this: PlayerCompositeDesc) m_deallocate_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_deallocate_0__h__cPlayer(this.f_player);
        IF jr_exc # NIL THEN RETURN END;
END m_deallocate_0__p_rV;
PROCEDURE (VAR this: PlayerCompositeDesc) m_getContentType_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getContentType_0__h__cPlayer(this.f_player);
    RETURN NIL;
END m_getContentType_0__p_rT;
PROCEDURE (VAR this: PlayerCompositeDesc) m_getDuration_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jm_getDuration_0__h__cPlayer(this.f_player);
    RETURN 0;
END m_getDuration_0__p_rJ;
PROCEDURE (VAR this: PlayerCompositeDesc) m_getMediaTime_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jm_getMediaTime_0__h__cPlayer(this.f_player);
    RETURN 0;
END m_getMediaTime_0__p_rJ;
PROCEDURE (VAR this: PlayerCompositeDesc) m_prefetch_0__p_rV*(), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N80598: Object;
    jexc_N80598: Object;
    jtbrk_N80598: BOOLEAN;
    jtcont_N80598: BOOLEAN;
  PROCEDURE jtry_N80598();
  BEGIN
            jm_prefetch_0__h__cPlayer(this.f_player);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N80598;
BEGIN
        jtbrk_N80598 := FALSE; jtcont_N80598 := FALSE; jres_N80598 := NIL;
        jtry_N80598(); jres_N80598 := jr_takeExc();
        IF jres_N80598 # NIL THEN
            jexc_N80598 := jr_excObj(jres_N80598);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N80598) THEN
                l_e := jexc_N80598;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("prefetch"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N80598);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_prefetch_0__p_rV;
PROCEDURE (VAR this: PlayerCompositeDesc) m_realize_0__p_rV*(), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N80763: Object;
    jexc_N80763: Object;
    jtbrk_N80763: BOOLEAN;
    jtcont_N80763: BOOLEAN;
  PROCEDURE jtry_N80763();
  BEGIN
            jm_realize_0__h__cPlayer(this.f_player);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N80763;
BEGIN
        jtbrk_N80763 := FALSE; jtcont_N80763 := FALSE; jres_N80763 := NIL;
        jtry_N80763(); jres_N80763 := jr_takeExc();
        IF jres_N80763 # NIL THEN
            jexc_N80763 := jr_excObj(jres_N80763);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N80763) THEN
                l_e := jexc_N80763;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("realize"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N80763);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_realize_0__p_rV;
PROCEDURE (VAR this: PlayerCompositeDesc) m_getState_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getState_0__h__cPlayer(this.f_player);
    RETURN 0;
END m_getState_0__p_rI;
PROCEDURE (VAR this: PlayerCompositeDesc) m_setLoopCount_1__pI_rV*(l_count: INTEGER), EXTENSIBLE;
BEGIN
        jm_setLoopCount_1__hI__cPlayer(this.f_player, l_count);
        IF jr_exc # NIL THEN RETURN END;
END m_setLoopCount_1__pI_rV;
PROCEDURE (VAR this: PlayerCompositeDesc) m_setMediaTime_1__pJ_rJ*(l_now: LONGINT): LONGINT, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N81070: Object;
    jexc_N81070: Object;
    jtbrk_N81070: BOOLEAN;
    jtcont_N81070: BOOLEAN;
    jret: BOOLEAN;
    jretv: LONGINT;
  PROCEDURE jtry_N81070();
  BEGIN
            jretv := jm_setMediaTime_1__hJ__cPlayer(this.f_player, l_now); jret := TRUE; RETURN;
  END jtry_N81070;
BEGIN
        jtbrk_N81070 := FALSE; jtcont_N81070 := FALSE; jres_N81070 := NIL;
        jtry_N81070(); jres_N81070 := jr_takeExc();
        IF jres_N81070 # NIL THEN
            jexc_N81070 := jr_excObj(jres_N81070);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_Exception(jexc_N81070) THEN
                l_e := jexc_N81070;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("setMediaTime"), l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN (-1);
            ELSE
                jr_throw(jres_N81070);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_setMediaTime_1__pJ_rJ;
PROCEDURE (VAR this: PlayerCompositeDesc) m_start_0__p_rV*(), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N81326: Object;
    jexc_N81326: Object;
    jtbrk_N81326: BOOLEAN;
    jtcont_N81326: BOOLEAN;
  PROCEDURE jtry_N81326();
  BEGIN
            IF jm_isTime_1__hJ__cTimeDelayHelper(this.f_timeElapsedHelper, jgetf_startTime__cGameTickTimeDelayHelper(this.f_gameTickTimeDelayHelper)) THEN
                jm_start_0__h__cPlayer(this.f_player);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N81326;
BEGIN
        jtbrk_N81326 := FALSE; jtcont_N81326 := FALSE; jres_N81326 := NIL;
        jtry_N81326(); jres_N81326 := jr_takeExc();
        IF jres_N81326 # NIL THEN
            jexc_N81326 := jr_excObj(jres_N81326);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N81326) THEN
                l_e := jexc_N81326;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_START_METHOD_NAME__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N81326);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_start_0__p_rV;
PROCEDURE (VAR this: PlayerCompositeDesc) m_stop_0__p_rV*(), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N81558: Object;
    jexc_N81558: Object;
    jtbrk_N81558: BOOLEAN;
    jtcont_N81558: BOOLEAN;
  PROCEDURE jtry_N81558();
  BEGIN
            jm_stop_0__h__cPlayer(this.f_player);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N81558;
BEGIN
        jtbrk_N81558 := FALSE; jtcont_N81558 := FALSE; jres_N81558 := NIL;
        jtry_N81558(); jres_N81558 := jr_takeExc();
        IF jres_N81558 # NIL THEN
            jexc_N81558 := jr_excObj(jres_N81558);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N81558) THEN
                l_e := jexc_N81558;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("stop"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N81558);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_stop_0__p_rV;
PROCEDURE (VAR this: PlayerCompositeDesc) m_getControl_1__pT_rO*(l_controlType: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getControl_1__hT__cPlayer(this.f_player, l_controlType);
    RETURN NIL;
END m_getControl_1__pT_rO;
PROCEDURE (VAR this: PlayerCompositeDesc) m_getControls_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getControls_0__p_rAO;
PROCEDURE (VAR this: PlayerCompositeDesc) m_setVolume_2__pII_rV*(l_leftVolume: INTEGER; l_rightVolume: INTEGER), EXTENSIBLE;
  VAR
    l_controllable2: Object;
BEGIN
        l_controllable2 := (jcast_Controllable2(this.f_player));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVolume_2__hII__cControllable2(l_controllable2, l_leftVolume, l_rightVolume);
        IF jr_exc # NIL THEN RETURN END;
END m_setVolume_2__pII_rV;
PROCEDURE (VAR this: PlayerCompositeDesc) m_getPlayerP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_player;
    RETURN NIL;
END m_getPlayerP_0__p_rO;

