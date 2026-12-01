(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.advertisement*)

(*jclass GameAdStateBase extends Object*)
TYPE
  GameAdStateBase* = POINTER TO GameAdStateBaseDesc;
  GameAdStateBaseDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_adConfigurationP*: Object;
    f_advertisementsP*: Object;
    f_okayToShowAdsP*: BOOLEAN;
  END;
VAR
  GameAdStateBase__sinit: BOOLEAN;
PROCEDURE GameAdStateBase__clinit*();
BEGIN
    IF GameAdStateBase__sinit THEN RETURN END;
    GameAdStateBase__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameAdStateBase__clinit;
PROCEDURE GameAdStateBase__initFields*(this: GameAdStateBase);
BEGIN
    this.f_advertisementsP := Advertisements__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameAdStateBase__initFields;
PROCEDURE GameAdStateBase__init_1__pO*(this: GameAdStateBase; l_adConfiguration: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameAdStateBase__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_adConfigurationP := l_adConfiguration;
END GameAdStateBase__init_1__pO;
PROCEDURE GameAdStateBase__new_1__pO*(l_adConfiguration: Object): Object;
  VAR this: GameAdStateBase;
BEGIN
    GameAdStateBase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameAdStateBase__init_1__pO(this, l_adConfiguration);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameAdStateBase__new_1__pO;
PROCEDURE (VAR this: GameAdStateBaseDesc) m_initViewArray_1__pAO_rV*(l_viewArray: JObjArray), EXTENSIBLE;
BEGIN
END m_initViewArray_1__pAO_rV;
PROCEDURE (VAR this: GameAdStateBaseDesc) m_onStart_1__pO_rV*(l_anyType: Object), EXTENSIBLE;
BEGIN
        GameAdStateBase__u_init_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onStart_1__pO_rV;
PROCEDURE (VAR this: GameAdStateBaseDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_init_0__p_rV;
PROCEDURE (VAR this: GameAdStateBaseDesc) m_isShowingAtLocation_1__pI_rZ*(l_location: INTEGER): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isShowingAtLocation_1__pI_rZ;
PROCEDURE (VAR this: GameAdStateBaseDesc) m_isShowingAt_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isShowingAt_0__p_rZ;
PROCEDURE (VAR this: GameAdStateBaseDesc) m_show_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_show_0__p_rV;
PROCEDURE (VAR this: GameAdStateBaseDesc) m_hide_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_hide_0__p_rV;
PROCEDURE (VAR this: GameAdStateBaseDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: GameAdStateBaseDesc) m_processAdState_2__pOO_rV*(l_gameState: Object; l_gameType: Object), EXTENSIBLE;
BEGIN
END m_processAdState_2__pOO_rV;
PROCEDURE (VAR this: GameAdStateBaseDesc) m_processPageAdState_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_processPageAdState_0__p_rV;
PROCEDURE (VAR this: GameAdStateBaseDesc) m_playingAdState_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_playingAdState_0__p_rV;
PROCEDURE (VAR this: GameAdStateBaseDesc) m_playingAdStateWH_2__pII_rV*(l_width: INTEGER; l_height: INTEGER), EXTENSIBLE;
BEGIN
END m_playingAdStateWH_2__pII_rV;
PROCEDURE (VAR this: GameAdStateBaseDesc) m_notPlayingAdState_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_notPlayingAdState_0__p_rV;
PROCEDURE (VAR this: GameAdStateBaseDesc) m_setGameIsReady_1__pZ_rV*(l_gameIsReady: BOOLEAN), EXTENSIBLE;
BEGIN
END m_setGameIsReady_1__pZ_rV;
PROCEDURE (VAR this: GameAdStateBaseDesc) m_isGameIsReady_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isGameIsReady_0__p_rZ;
PROCEDURE (VAR this: GameAdStateBaseDesc) m_getAdvertisements_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_advertisementsP;
    RETURN NIL;
END m_getAdvertisements_0__p_rO;
PROCEDURE (VAR this: GameAdStateBaseDesc) m_getAdConfiguration_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_adConfigurationP;
    RETURN NIL;
END m_getAdConfiguration_0__p_rO;
PROCEDURE (VAR this: GameAdStateBaseDesc) m_isOkayToShowPageAd_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isOkayToShowPageAd_0__p_rZ;
PROCEDURE (VAR this: GameAdStateBaseDesc) m_setOkayToShowAds_1__pZ_rV*(l_okayToShowAds: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_okayToShowAdsP := l_okayToShowAds;
END m_setOkayToShowAds_1__pZ_rV;
PROCEDURE (VAR this: GameAdStateBaseDesc) m_isOkayToShowAds_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_okayToShowAdsP;
    RETURN FALSE;
END m_isOkayToShowAds_0__p_rZ;
PROCEDURE (VAR this: GameAdStateBaseDesc) m_isEnabled_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isEnabled_0__p_rZ;

