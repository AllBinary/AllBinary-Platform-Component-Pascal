(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.advertisement*)

(*jclass AdConfiguration extends Object*)
TYPE
  AdConfiguration* = POINTER TO AdConfigurationDesc;
  AdConfigurationDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_INNERACTIVE*: Object;
    f_LEADBOLT*: Object;
    f_ADMOB*: Object;
  END;
VAR
  AdConfiguration__sinit: BOOLEAN;
PROCEDURE AdConfiguration__clinit*();
BEGIN
    IF AdConfiguration__sinit THEN RETURN END;
    AdConfiguration__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdConfiguration__clinit;
PROCEDURE AdConfiguration__initFields*(this: AdConfiguration);
BEGIN
END AdConfiguration__initFields;
PROCEDURE AdConfiguration__init_1__pAO*(this: AdConfiguration; l_advertIdArray: JObjArray);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdConfiguration__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_INNERACTIVE := jcast_String(l_advertIdArray.a[0]);
        IF jr_exc # NIL THEN RETURN END;
        this.f_ADMOB := jcast_String(l_advertIdArray.a[1]);
        IF jr_exc # NIL THEN RETURN END;
        this.f_LEADBOLT := jcast_String(l_advertIdArray.a[2]);
        IF jr_exc # NIL THEN RETURN END;
END AdConfiguration__init_1__pAO;
PROCEDURE AdConfiguration__new_1__pAO*(l_advertIdArray: JObjArray): Object;
  VAR this: AdConfiguration;
BEGIN
    AdConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdConfiguration__init_1__pAO(this, l_advertIdArray);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdConfiguration__new_1__pAO;
PROCEDURE (VAR this: AdConfigurationDesc) m_getValidAdSpots_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN jr_newObjArray(0);
    RETURN NIL;
END m_getValidAdSpots_0__p_rAO;
PROCEDURE (VAR this: AdConfigurationDesc) m_process_1__pO_rV*(l_gameState: Object), EXTENSIBLE;
BEGIN
END m_process_1__pO_rV;
PROCEDURE (VAR this: AdConfigurationDesc) m_processDemo_1__pI_rV*(l_state: INTEGER), EXTENSIBLE;
BEGIN
END m_processDemo_1__pI_rV;
PROCEDURE (VAR this: AdConfigurationDesc) m_setShowAds_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_setShowAds_0__p_rV;
PROCEDURE (VAR this: AdConfigurationDesc) m_setToggleAds_1__pZ_rV*(l_showAds: BOOLEAN), EXTENSIBLE;
BEGIN
END m_setToggleAds_1__pZ_rV;
PROCEDURE (VAR this: AdConfigurationDesc) m_isShowAds_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_isShowAds_0__p_rZ;

