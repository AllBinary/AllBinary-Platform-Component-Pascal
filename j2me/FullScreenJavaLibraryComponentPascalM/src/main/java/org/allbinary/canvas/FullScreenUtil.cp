(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.canvas*)

(*jclass FullScreenUtil extends Object*)
TYPE
  FullScreenUtil* = POINTER TO FullScreenUtilDesc;
  FullScreenUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  FullScreenUtil__sinit: BOOLEAN;
  FullScreenUtil__sv_instance*: Object;
PROCEDURE FullScreenUtil__sget_instance*(): Object; BEGIN FullScreenUtil__clinit(); RETURN FullScreenUtil__sv_instance END FullScreenUtil__sget_instance;
PROCEDURE FullScreenUtil__sset_instance*(v: Object): Object; BEGIN FullScreenUtil__clinit(); FullScreenUtil__sv_instance := v; RETURN v END FullScreenUtil__sset_instance;
PROCEDURE FullScreenUtil__clinit*();
BEGIN
    IF FullScreenUtil__sinit THEN RETURN END;
    FullScreenUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    FullScreenUtil__sv_instance := FullScreenUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END FullScreenUtil__clinit;
PROCEDURE FullScreenUtil__initFields*(this: FullScreenUtil);
BEGIN
END FullScreenUtil__initFields;
PROCEDURE FullScreenUtil__init_0__p*(this: FullScreenUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FullScreenUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FullScreenUtil__init_0__p;
PROCEDURE FullScreenUtil__new_0__p*(): Object;
  VAR this: FullScreenUtil;
BEGIN
    FullScreenUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FullScreenUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FullScreenUtil__new_0__p;
PROCEDURE FullScreenUtil__s_getInstance_0__p*(): Object;
BEGIN
    FullScreenUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN FullScreenUtil__sget_instance();
    RETURN NIL;
END FullScreenUtil__s_getInstance_0__p;
PROCEDURE (VAR this: FullScreenUtilDesc) m_initOnRun_2__pOO_rV*(l_fullScreenInterface: Object; l_commandListener: Object), EXTENSIBLE;
BEGIN
        jm_waitOnNotify_1__hI__cRunnableCanvas((jcast_RunnableCanvas(l_fullScreenInterface)), 0);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_commandListener # NIL) THEN
            FullScreenUtil__u_init_1__hO(this.jself, l_fullScreenInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_initOnRun_2__pOO_rV;
PROCEDURE (VAR this: FullScreenUtilDesc) m_init_1__pO_rV*(l_fullScreenInterface: Object), EXTENSIBLE;
  VAR
    l_mainFeatureFactory: Object;
    l_features: Object;
BEGIN
        l_mainFeatureFactory := MainFeatureFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_features := Features__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isFeature_1__hO__cFeatures(l_features, jgetf_FULL_SCREEN__cMainFeatureFactory(l_mainFeatureFactory)) THEN
            jm_setFullScreenMode_1__hZ__cCanvas(l_fullScreenInterface, TRUE);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_setFullScreenMode_1__hZ__cCanvas(l_fullScreenInterface, FALSE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_init_1__pO_rV;
PROCEDURE (VAR this: FullScreenUtilDesc) m_isScreenChange_1__pZ_rZ*(l_isFullScreen: BOOLEAN): BOOLEAN, EXTENSIBLE;
  VAR
    l_mainFeatureFactory: Object;
    l_features: Object;
BEGIN
        l_mainFeatureFactory := MainFeatureFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_features := Features__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (jm_isFeature_1__hO__cFeatures(l_features, jgetf_FULL_SCREEN__cMainFeatureFactory(l_mainFeatureFactory)) # l_isFullScreen) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isScreenChange_1__pZ_rZ;
PROCEDURE (VAR this: FullScreenUtilDesc) m_isScreenChangeCanvas_1__pO_rZ*(l_fullScreenInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FullScreenUtil__u_isScreenChange_1__hZ(this.jself, jm_isFullScreenMode_0__h__cCanvas(l_fullScreenInterface));
    RETURN FALSE;
END m_isScreenChangeCanvas_1__pO_rZ;

