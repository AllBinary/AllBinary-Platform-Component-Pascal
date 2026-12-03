(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.configuration*)

(*jclass ApplicationConfiguration extends Object*)
TYPE
  ApplicationConfiguration* = POINTER TO ApplicationConfigurationDesc;
  ApplicationConfigurationDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_fullscreen*: BOOLEAN;
    f_showTitleBar*: BOOLEAN;
    f_progressBarView*: BOOLEAN;
  END;
VAR
  ApplicationConfiguration__sinit: BOOLEAN;
  ApplicationConfiguration__sv_instance*: Object;
PROCEDURE ApplicationConfiguration__sget_instance*(): Object; BEGIN ApplicationConfiguration__clinit(); RETURN ApplicationConfiguration__sv_instance END ApplicationConfiguration__sget_instance;
PROCEDURE ApplicationConfiguration__sset_instance*(v: Object): Object; BEGIN ApplicationConfiguration__clinit(); ApplicationConfiguration__sv_instance := v; RETURN v END ApplicationConfiguration__sset_instance;
PROCEDURE ApplicationConfiguration__clinit*();
BEGIN
    IF ApplicationConfiguration__sinit THEN RETURN END;
    ApplicationConfiguration__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ApplicationConfiguration__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END ApplicationConfiguration__clinit;
PROCEDURE ApplicationConfiguration__initFields*(this: ApplicationConfiguration);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_fullscreen := TRUE;
    this.f_showTitleBar := FALSE;
    this.f_progressBarView := FALSE;
END ApplicationConfiguration__initFields;
PROCEDURE ApplicationConfiguration__s_getInstance_0__p*(): Object;
BEGIN
    ApplicationConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (ApplicationConfiguration__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(ApplicationConfiguration__sget_instance(), ApplicationConfiguration__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_ApplicationConfiguration(ApplicationConfiguration__sget_instance());
    RETURN NIL;
END ApplicationConfiguration__s_getInstance_0__p;
PROCEDURE ApplicationConfiguration__init_0__p*(this: ApplicationConfiguration);
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N68996: Object;
    jexc_N68996: Object;
    jtbrk_N68996: BOOLEAN;
    jtcont_N68996: BOOLEAN;
  PROCEDURE jtry_N68996();
  BEGIN
            ApplicationConfiguration__u_read_0__h(this);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N68996;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ApplicationConfiguration__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N68996 := FALSE; jtcont_N68996 := FALSE; jres_N68996 := NIL;
        jtry_N68996(); jres_N68996 := jr_takeExc();
        IF jres_N68996 # NIL THEN
            jexc_N68996 := jr_excObj(jres_N68996);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N68996) THEN
                l_e := jexc_N68996;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N68996);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END ApplicationConfiguration__init_0__p;
PROCEDURE ApplicationConfiguration__new_0__p*(): Object;
  VAR this: ApplicationConfiguration;
BEGIN
    ApplicationConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ApplicationConfiguration__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ApplicationConfiguration__new_0__p;
PROCEDURE (VAR this: ApplicationConfigurationDesc) m_read_0__p_rV*(), EXTENSIBLE;
BEGIN
        ApplicationConfiguration__u_setFullscreen_1__hZ(this.jself, TRUE);
        IF jr_exc # NIL THEN RETURN END;
        ApplicationConfiguration__u_setProgressBarView_1__hZ(this.jself, FALSE);
        IF jr_exc # NIL THEN RETURN END;
        ApplicationConfiguration__u_setShowTitleBar_1__hZ(this.jself, FALSE);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Read Configuration: "), ApplicationConfiguration__u_toString_0__h(this.jself)), this.jself, jr_str("read"));
        IF jr_exc # NIL THEN RETURN END;
END m_read_0__p_rV;
PROCEDURE (VAR this: ApplicationConfigurationDesc) m_write_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_write_0__p_rV;
PROCEDURE (VAR this: ApplicationConfigurationDesc) m_update_1__pO_rV*(l_gameFeature: Object), EXTENSIBLE;
  VAR
    l_features: Object;
BEGIN
        IF (l_gameFeature = jgetf_FULL_SCREEN__cMainFeatureFactory(MainFeatureFactory__s_getInstance_0__h())) THEN
            l_features := Features__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isFeature_1__hO__cFeatures(l_features, l_gameFeature) THEN
                IF (~ApplicationConfiguration__u_isFullscreen_0__h(this.jself)) THEN
                    ApplicationConfiguration__u_setFullscreen_1__hZ(this.jself, TRUE);
                    IF jr_exc # NIL THEN RETURN END;
                    ApplicationConfiguration__u_write_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                IF ApplicationConfiguration__u_isFullscreen_0__h(this.jself) THEN
                    ApplicationConfiguration__u_setFullscreen_1__hZ(this.jself, FALSE);
                    IF jr_exc # NIL THEN RETURN END;
                    ApplicationConfiguration__u_write_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_update_1__pO_rV;
PROCEDURE (VAR this: ApplicationConfigurationDesc) m_setFullscreen_1__pZ_rV*(l_fullscreen: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_fullscreen := l_fullscreen;
END m_setFullscreen_1__pZ_rV;
PROCEDURE (VAR this: ApplicationConfigurationDesc) m_isFullscreen_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_fullscreen;
    RETURN FALSE;
END m_isFullscreen_0__p_rZ;
PROCEDURE (VAR this: ApplicationConfigurationDesc) m_setShowTitleBar_1__pZ_rV*(l_showTitleBar: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_showTitleBar := l_showTitleBar;
END m_setShowTitleBar_1__pZ_rV;
PROCEDURE (VAR this: ApplicationConfigurationDesc) m_isShowTitleBar_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_showTitleBar;
    RETURN FALSE;
END m_isShowTitleBar_0__p_rZ;
PROCEDURE (VAR this: ApplicationConfigurationDesc) m_setProgressBarView_1__pZ_rV*(l_progressBarView: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_progressBarView := l_progressBarView;
END m_setProgressBarView_1__pZ_rV;
PROCEDURE (VAR this: ApplicationConfigurationDesc) m_isProgressBarView_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_progressBarView;
    RETURN FALSE;
END m_isProgressBarView_0__p_rZ;
PROCEDURE (VAR this: ApplicationConfigurationDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("isFullscreen: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, ApplicationConfiguration__u_isFullscreen_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" isProgressBarView: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, ApplicationConfiguration__u_isProgressBarView_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" isShowTitleBar: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, ApplicationConfiguration__u_isShowTitleBar_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

