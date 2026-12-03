(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.canvas.transition.progress*)

(*jclass AndroidBasicTitleProgressBar extends ProgressCanvas implements DisplayChangeEventListener*)
TYPE
  AndroidBasicTitleProgressBar* = POINTER TO AndroidBasicTitleProgressBarDesc;
  AndroidBasicTitleProgressBarDesc* = EXTENSIBLE RECORD (ProgressCanvasDesc)
    f_showTitleProgressBarRunnable*: Object;
    f_dismissTitleProgressBarRunnable*: Object;
    f_titleProgressDialogPortionSetProgressRunnable*: Object;
    f_titleProgressDialogSetProgressRunnable*: Object;
    f_midletActivity*: Object;
    f_portion*: INTEGER;
    f_IMAGE*: JObjArray;
    f_image*: Object;
    f_animation*: Object;
  END;
VAR
  AndroidBasicTitleProgressBar__sinit: BOOLEAN;
  AndroidBasicTitleProgressBar__sv_RESOURCE*: Object;
  AndroidBasicTitleProgressBar__sv_background*: INTEGER;
PROCEDURE AndroidBasicTitleProgressBar__sget_RESOURCE*(): Object; BEGIN AndroidBasicTitleProgressBar__clinit(); RETURN AndroidBasicTitleProgressBar__sv_RESOURCE END AndroidBasicTitleProgressBar__sget_RESOURCE;
PROCEDURE AndroidBasicTitleProgressBar__sset_RESOURCE*(v: Object): Object; BEGIN AndroidBasicTitleProgressBar__clinit(); AndroidBasicTitleProgressBar__sv_RESOURCE := v; RETURN v END AndroidBasicTitleProgressBar__sset_RESOURCE;
PROCEDURE AndroidBasicTitleProgressBar__sget_background*(): INTEGER; BEGIN AndroidBasicTitleProgressBar__clinit(); RETURN AndroidBasicTitleProgressBar__sv_background END AndroidBasicTitleProgressBar__sget_background;
PROCEDURE AndroidBasicTitleProgressBar__sset_background*(v: INTEGER): INTEGER; BEGIN AndroidBasicTitleProgressBar__clinit(); AndroidBasicTitleProgressBar__sv_background := v; RETURN v END AndroidBasicTitleProgressBar__sset_background;
PROCEDURE AndroidBasicTitleProgressBar__clinit*();
BEGIN
    IF AndroidBasicTitleProgressBar__sinit THEN RETURN END;
    AndroidBasicTitleProgressBar__sinit := TRUE;
    ProgressCanvas__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AndroidBasicTitleProgressBar__sv_RESOURCE := jr_str("ProgressImage");
    IF jr_exc # NIL THEN RETURN END;
END AndroidBasicTitleProgressBar__clinit;
PROCEDURE AndroidBasicTitleProgressBar__initFields*(this: AndroidBasicTitleProgressBar);
BEGIN
    this.f_showTitleProgressBarRunnable := NullRunnable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_dismissTitleProgressBarRunnable := NullRunnable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_titleProgressDialogPortionSetProgressRunnable := NullRunnable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_titleProgressDialogSetProgressRunnable := NullRunnable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_midletActivity := AndroidUtil__sget_NULL_ACTIVITY();
    IF jr_exc # NIL THEN RETURN END;
    this.f_portion := 0;
    this.f_IMAGE := jr_newObjArray(4);
    IF jr_exc # NIL THEN RETURN END;
    this.f_image := NullImage__sget_NULL_IMAGE();
    IF jr_exc # NIL THEN RETURN END;
    this.f_animation := jm_getInstance_1__hI__cNullAnimationFactory(NullAnimationFactory__s_getFactoryInstance_0__h(), 0);
    IF jr_exc # NIL THEN RETURN END;
END AndroidBasicTitleProgressBar__initFields;
PROCEDURE AndroidBasicTitleProgressBar__init_3__pTOO*(this: AndroidBasicTitleProgressBar; l_title: Object; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object);
  VAR
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        ProgressCanvas__init_3__hTOO(this, l_title, l_backgroundBasicColor, l_foregroundBasicColor);
        IF jr_exc # NIL THEN RETURN END;
        AndroidBasicTitleProgressBar__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        AndroidBasicTitleProgressBar__u_init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerInterface_1__hO__cDisplayChangeEventHandler(DisplayChangeEventHandler__s_getInstance_0__h(), this);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(this.f_IMAGE);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            this.f_IMAGE.a[l_index] := NullImage__sget_NULL_IMAGE();
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END AndroidBasicTitleProgressBar__init_3__pTOO;
PROCEDURE AndroidBasicTitleProgressBar__new_3__pTOO*(l_title: Object; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object): Object;
  VAR this: AndroidBasicTitleProgressBar;
BEGIN
    AndroidBasicTitleProgressBar__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AndroidBasicTitleProgressBar__init_3__pTOO(this, l_title, l_backgroundBasicColor, l_foregroundBasicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AndroidBasicTitleProgressBar__new_3__pTOO;
PROCEDURE (VAR this: AndroidBasicTitleProgressBarDesc) m_init_0__p_rV*(), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N88128: Object;
    jexc_N88128: Object;
    jtbrk_N88128: BOOLEAN;
    jtcont_N88128: BOOLEAN;
  PROCEDURE jtry_N88128();
  BEGIN
            IF (AndroidBasicTitleProgressBar__sget_background() # 0) THEN
                jm_addResource_2__hTO__cResourceUtil(ResourceUtil__s_getInstance_0__h(), AndroidBasicTitleProgressBar__sget_RESOURCE(), Integer__new_1__hI(AndroidBasicTitleProgressBar__sget_background()));
                IF jr_exc # NIL THEN RETURN END;
                GameFeatureImageCacheFactory__s_init_0__h();
                IF jr_exc # NIL THEN RETURN END;
                this.f_image := jm_getWithKey_1__hT__cImageCache(ImageCacheFactory__s_getInstance_0__h(), AndroidBasicTitleProgressBar__sget_RESOURCE());
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N88128;
BEGIN
        jtbrk_N88128 := FALSE; jtcont_N88128 := FALSE; jres_N88128 := NIL;
        jtry_N88128(); jres_N88128 := jr_takeExc();
        IF jres_N88128 # NIL THEN
            jexc_N88128 := jr_excObj(jres_N88128);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N88128) THEN
                l_e := jexc_N88128;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N88128);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_init_0__p_rV;
PROCEDURE (VAR this: AndroidBasicTitleProgressBarDesc) m_initActivity_1__pO_rV*(l_activity: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N88467: Object;
    jexc_N88467: Object;
    jtbrk_N88467: BOOLEAN;
    jtcont_N88467: BOOLEAN;
  PROCEDURE jtry_N88467();
  BEGIN
            IF (this.f_midletActivity # l_activity) THEN
                this.f_midletActivity := l_activity;
                this.f_showTitleProgressBarRunnable := ShowTitleProgressBarRunnable__new_2__hOO(this.f_midletActivity, this.jself);
                IF jr_exc # NIL THEN RETURN END;
                this.f_dismissTitleProgressBarRunnable := DismissTitleProgressBarRunnable__new_2__hOO(this.f_midletActivity, this.jself);
                IF jr_exc # NIL THEN RETURN END;
                this.f_titleProgressDialogSetProgressRunnable := TitleProgressBarSetProgressRunnable__new_2__hOO(this.f_midletActivity, this.jself);
                IF jr_exc # NIL THEN RETURN END;
                this.f_titleProgressDialogPortionSetProgressRunnable := TitleProgressBarPortionSetProgressRunnable__new_2__hOO(this.f_midletActivity, this.jself);
                IF jr_exc # NIL THEN RETURN END;
                AndroidBasicTitleProgressBar__u_loadProgressImages_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            AndroidBasicTitleProgressBar__u_updateCurrent_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N88467;
BEGIN
        jtbrk_N88467 := FALSE; jtcont_N88467 := FALSE; jres_N88467 := NIL;
        jtry_N88467(); jres_N88467 := jr_takeExc();
        IF jres_N88467 # NIL THEN
            jexc_N88467 := jr_excObj(jres_N88467);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N88467) THEN
                l_e := jexc_N88467;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N88467);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_initActivity_1__pO_rV;
PROCEDURE (VAR this: AndroidBasicTitleProgressBarDesc) m_updateCurrent_0__p_rV*(), EXTENSIBLE;
  VAR
    l_displayInfo: Object;
    l_currentImage: Object;
    l_e: Object;
    jres_N88918: Object;
    jexc_N88918: Object;
    jtbrk_N88918: BOOLEAN;
    jtcont_N88918: BOOLEAN;
  PROCEDURE jtry_N88918();
  BEGIN
            IF (~AndroidBasicTitleProgressBar__u_isBackground_0__h(this.jself)) THEN
                this.f_animation := jm_getInstance_1__hI__cNullAnimationFactory(NullAnimationFactory__s_getFactoryInstance_0__h(), 0);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (AndroidBasicTitleProgressBar__sget_background() # 0) THEN
                l_displayInfo := DisplayInfoSingleton__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                
                IF jm_isPortrait_0__h__cDisplayInfoSingleton(l_displayInfo) THEN
                    l_currentImage := AndroidBasicTitleProgressBar__u_getImage_1__hI(this.jself, 0);
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    l_currentImage := AndroidBasicTitleProgressBar__u_getImage_1__hI(this.jself, 2);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                IF (l_currentImage = NIL) THEN
                    this.f_animation := jm_getInstance_1__hI__cNullAnimationFactory(NullAnimationFactory__s_getFactoryInstance_0__h(), 0);
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    this.f_animation := ImageAnimation__new_2__hOO(l_currentImage, AnimationBehavior__s_getInstance_0__h());
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N88918;
BEGIN
        jtbrk_N88918 := FALSE; jtcont_N88918 := FALSE; jres_N88918 := NIL;
        jtry_N88918(); jres_N88918 := jr_takeExc();
        IF jres_N88918 # NIL THEN
            jexc_N88918 := jr_excObj(jres_N88918);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N88918) THEN
                l_e := jexc_N88918;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_UPDATE__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N88918);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_updateCurrent_0__p_rV;
PROCEDURE (VAR this: AndroidBasicTitleProgressBarDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: AndroidBasicTitleProgressBarDesc) m_onDisplayChangeEvent_1__pO_rV*(l_displayChangeEvent: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N89598: Object;
    jexc_N89598: Object;
    jtbrk_N89598: BOOLEAN;
    jtcont_N89598: BOOLEAN;
  PROCEDURE jtry_N89598();
  BEGIN
            AndroidBasicTitleProgressBar__u_loadProgressImages_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            AndroidBasicTitleProgressBar__u_updateCurrent_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N89598;
BEGIN
        jtbrk_N89598 := FALSE; jtcont_N89598 := FALSE; jres_N89598 := NIL;
        jtry_N89598(); jres_N89598 := jr_takeExc();
        IF jres_N89598 # NIL THEN
            jexc_N89598 := jr_excObj(jres_N89598);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N89598) THEN
                l_e := jexc_N89598;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jgetf_EXCEPTION_LABEL__cCommonStrings(this.f_commonStrings), jm_getStackTrace_1__hU__cExceptionUtil(ExceptionUtil__s_getInstance_0__h(), l_e)), this.jself, jgetf_ON_DISPLAY_CHANGE_EVENT__cCanvasStrings(this.f_canvasStrings));
            IF jr_exc # NIL THEN RETURN END;
            this.f_animation := jm_getInstance_1__hI__cNullAnimationFactory(NullAnimationFactory__s_getFactoryInstance_0__h(), 0);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N89598);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_onDisplayChangeEvent_1__pO_rV;
PROCEDURE (VAR this: AndroidBasicTitleProgressBarDesc) m_loadProgressImages_0__p_rV*(), EXTENSIBLE;
  VAR
    l_displayInfo: Object;
    l_lastWidth: INTEGER;
    l_lastHeight: INTEGER;
    l_e: Object;
    jres_N89884: Object;
    jexc_N89884: Object;
    jtbrk_N89884: BOOLEAN;
    jtcont_N89884: BOOLEAN;
  PROCEDURE jtry_N89884();
  BEGIN
            l_displayInfo := DisplayInfoSingleton__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_lastWidth := jm_getLastWidth_0__h__cDisplayInfoSingleton(l_displayInfo);
            IF jr_exc # NIL THEN RETURN END;
            l_lastHeight := jm_getLastHeight_0__h__cDisplayInfoSingleton(l_displayInfo);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isPortraitWH_2__hII__cDisplayInfoSingleton(l_displayInfo, l_lastWidth, l_lastHeight) THEN
                AndroidBasicTitleProgressBar__u_setImages_3__hIII(this.jself, 0, l_lastWidth, l_lastHeight);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                AndroidBasicTitleProgressBar__u_setImages_3__hIII(this.jself, 2, l_lastWidth, l_lastHeight);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N89884;
BEGIN
        jtbrk_N89884 := FALSE; jtcont_N89884 := FALSE; jres_N89884 := NIL;
        jtry_N89884(); jres_N89884 := jr_takeExc();
        IF jres_N89884 # NIL THEN
            jexc_N89884 := jr_excObj(jres_N89884);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_IllegalArgumentException(jexc_N89884) THEN
                l_e := jexc_N89884;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("IllegalArgumentException "), jm_getStackTrace_1__hU__cExceptionUtil(ExceptionUtil__s_getInstance_0__h(), l_e)), this.jself, jr_str("loadProgressImages"));
            IF jr_exc # NIL THEN RETURN END;
            this.f_animation := jm_getInstance_1__hI__cNullAnimationFactory(NullAnimationFactory__s_getFactoryInstance_0__h(), 0);
            IF jr_exc # NIL THEN RETURN END;
            ELSIF jisa_Exception(jexc_N89884) THEN
                l_e := jexc_N89884;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jgetf_EXCEPTION_LABEL__cCommonStrings(this.f_commonStrings), jm_getStackTrace_1__hU__cExceptionUtil(ExceptionUtil__s_getInstance_0__h(), l_e)), this.jself, jr_str("loadProgressImages"));
            IF jr_exc # NIL THEN RETURN END;
            this.f_animation := jm_getInstance_1__hI__cNullAnimationFactory(NullAnimationFactory__s_getFactoryInstance_0__h(), 0);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N89884);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_loadProgressImages_0__p_rV;
PROCEDURE (VAR this: AndroidBasicTitleProgressBarDesc) m_isInitialized_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (this.f_midletActivity # AndroidUtil__sget_NULL_ACTIVITY()) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isInitialized_0__p_rZ;
PROCEDURE (VAR this: AndroidBasicTitleProgressBarDesc) m_start_0__p_rV*(), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N90596: Object;
    jexc_N90596: Object;
    jtbrk_N90596: BOOLEAN;
    jtcont_N90596: BOOLEAN;
  PROCEDURE jtry_N90596();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_START_METHOD_NAME__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            AndroidBasicTitleProgressBar__super_start_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_runOnUiThread_1__hO__cActivity(this.f_midletActivity, this.f_showTitleProgressBarRunnable);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N90596;
BEGIN
        jtbrk_N90596 := FALSE; jtcont_N90596 := FALSE; jres_N90596 := NIL;
        jtry_N90596(); jres_N90596 := jr_takeExc();
        IF jres_N90596 # NIL THEN
            jexc_N90596 := jr_excObj(jres_N90596);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N90596) THEN
                l_e := jexc_N90596;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_START_METHOD_NAME__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N90596);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_start_0__p_rV;
PROCEDURE (VAR this: AndroidBasicTitleProgressBarDesc) m_end_0__p_rV*(), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N90868: Object;
    jexc_N90868: Object;
    jtbrk_N90868: BOOLEAN;
    jtcont_N90868: BOOLEAN;
  PROCEDURE jtry_N90868();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_END_METHOD_NAME__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_runOnUiThread_1__hO__cActivity(this.f_midletActivity, this.f_dismissTitleProgressBarRunnable);
            IF jr_exc # NIL THEN RETURN END;
            AndroidBasicTitleProgressBar__super_end_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N90868;
BEGIN
        jtbrk_N90868 := FALSE; jtcont_N90868 := FALSE; jres_N90868 := NIL;
        jtry_N90868(); jres_N90868 := jr_takeExc();
        IF jres_N90868 # NIL THEN
            jexc_N90868 := jr_excObj(jres_N90868);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N90868) THEN
                l_e := jexc_N90868;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_END_METHOD_NAME__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N90868);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_end_0__p_rV;
PROCEDURE (VAR this: AndroidBasicTitleProgressBarDesc) m_addEarlyPortion_3__pITI_rV*(l_value: INTEGER; l_text: Object; l_index: INTEGER), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N91140: Object;
    jexc_N91140: Object;
    jtbrk_N91140: BOOLEAN;
    jtcont_N91140: BOOLEAN;
  PROCEDURE jtry_N91140();
  BEGIN
            this.f_portion := l_value;
            AndroidBasicTitleProgressBar__super_addEarlyPortion_3__hITI(this.jself, l_value, l_text, l_index);
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_midletActivity # AndroidUtil__sget_NULL_ACTIVITY()) THEN
                jm_runOnUiThread_1__hO__cActivity(this.f_midletActivity, this.f_titleProgressDialogPortionSetProgressRunnable);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N91140;
BEGIN
        jtbrk_N91140 := FALSE; jtcont_N91140 := FALSE; jres_N91140 := NIL;
        jtry_N91140(); jres_N91140 := jr_takeExc();
        IF jres_N91140 # NIL THEN
            jexc_N91140 := jr_excObj(jres_N91140);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N91140) THEN
                l_e := jexc_N91140;
            jm_put_4__hTOUU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, this.f_ADD_PORTION, l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N91140);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_addEarlyPortion_3__pITI_rV;
PROCEDURE (VAR this: AndroidBasicTitleProgressBarDesc) m_addPortion_3__pITI_rV*(l_value: INTEGER; l_text: Object; l_index: INTEGER), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N91485: Object;
    jexc_N91485: Object;
    jtbrk_N91485: BOOLEAN;
    jtcont_N91485: BOOLEAN;
  PROCEDURE jtry_N91485();
  BEGIN
            this.f_portion := l_value;
            AndroidBasicTitleProgressBar__super_addPortion_3__hITI(this.jself, l_value, l_text, l_index);
            IF jr_exc # NIL THEN RETURN END;
            jm_runOnUiThread_1__hO__cActivity(this.f_midletActivity, this.f_titleProgressDialogPortionSetProgressRunnable);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N91485;
BEGIN
        jtbrk_N91485 := FALSE; jtcont_N91485 := FALSE; jres_N91485 := NIL;
        jtry_N91485(); jres_N91485 := jr_takeExc();
        IF jres_N91485 # NIL THEN
            jexc_N91485 := jr_excObj(jres_N91485);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N91485) THEN
                l_e := jexc_N91485;
            jm_put_4__hTOUU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, this.f_ADD_PORTION, l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N91485);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_addPortion_3__pITI_rV;
PROCEDURE (VAR this: AndroidBasicTitleProgressBarDesc) m_addNormalPortion_2__pIT_rV*(l_value: INTEGER; l_text: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N91787: Object;
    jexc_N91787: Object;
    jtbrk_N91787: BOOLEAN;
    jtcont_N91787: BOOLEAN;
  PROCEDURE jtry_N91787();
  BEGIN
            this.f_portion := l_value;
            AndroidBasicTitleProgressBar__super_addNormalPortion_2__hIT(this.jself, l_value, l_text);
            IF jr_exc # NIL THEN RETURN END;
            jm_runOnUiThread_1__hO__cActivity(this.f_midletActivity, this.f_titleProgressDialogPortionSetProgressRunnable);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N91787;
BEGIN
        jtbrk_N91787 := FALSE; jtcont_N91787 := FALSE; jres_N91787 := NIL;
        jtry_N91787(); jres_N91787 := jr_takeExc();
        IF jres_N91787 # NIL THEN
            jexc_N91787 := jr_excObj(jres_N91787);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N91787) THEN
                l_e := jexc_N91787;
            jm_put_4__hTOUU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, this.f_ADD_PORTION, l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N91787);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_addNormalPortion_2__pIT_rV;
PROCEDURE (VAR this: AndroidBasicTitleProgressBarDesc) m_setValue_1__pI_rV*(l_value: INTEGER), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N92068: Object;
    jexc_N92068: Object;
    jtbrk_N92068: BOOLEAN;
    jtcont_N92068: BOOLEAN;
  PROCEDURE jtry_N92068();
  BEGIN
            AndroidBasicTitleProgressBar__super_setValue_1__hI(this.jself, l_value);
            IF jr_exc # NIL THEN RETURN END;
            jm_runOnUiThread_1__hO__cActivity(this.f_midletActivity, this.f_titleProgressDialogSetProgressRunnable);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N92068;
BEGIN
        jtbrk_N92068 := FALSE; jtcont_N92068 := FALSE; jres_N92068 := NIL;
        jtry_N92068(); jres_N92068 := jr_takeExc();
        IF jres_N92068 # NIL THEN
            jexc_N92068 := jr_excObj(jres_N92068);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N92068) THEN
                l_e := jexc_N92068;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("setValue"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N92068);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_setValue_1__pI_rV;
PROCEDURE (VAR this: AndroidBasicTitleProgressBarDesc) m_waitUntilDisplayed_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_waitUntilDisplayed_0__p_rV;
PROCEDURE (VAR this: AndroidBasicTitleProgressBarDesc) m_setImages_3__pIII_rV*(l_index: INTEGER; l_lastWidth: INTEGER; l_lastHeight: INTEGER), EXTENSIBLE;
  VAR
    l_image: Object;
    l_nextIndex: INTEGER;
BEGIN
        l_image := this.f_image;
        IF (l_image # NullImage__sget_NULL_IMAGE()) THEN
            IF jm_isFeature_1__hO__cFeatures(Features__s_getInstance_0__h(), jgetf_FULL_SCREEN__cMainFeatureFactory(MainFeatureFactory__s_getInstance_0__h())) THEN
                IF (this.f_IMAGE.a[l_index] = NullImage__sget_NULL_IMAGE()) THEN
                    this.f_IMAGE.a[l_index] := jm_createImage2_7__hOOFFFFZ__cImageScaleUtil(ImageScaleUtil__s_getInstance_0__h(), ImageCacheFactory__s_getInstance_0__h(), l_image, jr_d2f(l_lastWidth), jr_d2f(jm_getWidth_0__h__cImage(l_image)), (jr_d2f(l_lastHeight) - 20.0E0), jr_d2f(jm_getHeight_0__h__cImage(l_image)), FALSE);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                l_nextIndex := (l_index + 1);
                IF jr_exc # NIL THEN RETURN END;
                IF (this.f_IMAGE.a[l_nextIndex] = NullImage__sget_NULL_IMAGE()) THEN
                    this.f_IMAGE.a[l_nextIndex] := jm_createImage2_7__hOOFFFFZ__cImageScaleUtil(ImageScaleUtil__s_getInstance_0__h(), ImageCacheFactory__s_getInstance_0__h(), l_image, jr_d2f(l_lastWidth), jr_d2f(jm_getWidth_0__h__cImage(l_image)), (jr_d2f(l_lastHeight) - 28.0E0), jr_d2f(jm_getHeight_0__h__cImage(l_image)), FALSE);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setImages_3__pIII_rV;
PROCEDURE (VAR this: AndroidBasicTitleProgressBarDesc) m_initOpenGL_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_preResourceImageUtil: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        this.f_image := jm_getWithKey_1__hT__cImageCache(GameFeatureImageCacheFactory__s_getInstance_0__h(), AndroidBasicTitleProgressBar__sget_RESOURCE());
        IF jr_exc # NIL THEN RETURN END;
        l_preResourceImageUtil := PreResourceImageUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(this.f_IMAGE);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_IMAGE.a[l_index] # NullImage__sget_NULL_IMAGE()) THEN
                this.f_IMAGE.a[l_index] := jm_encapsulate_1__hO__cPreResourceImageUtil(l_preResourceImageUtil, this.f_IMAGE.a[l_index]);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        AndroidBasicTitleProgressBar__u_updateCurrent_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_initOpenGL_1__pO_rV;
PROCEDURE (VAR this: AndroidBasicTitleProgressBarDesc) m_update_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_preResourceImageUtil: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_UPDATE__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        AndroidBasicTitleProgressBar__u_initOpenGL_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        this.f_image := jm_getWithKey_1__hT__cImageCache(GameFeatureImageCacheFactory__s_getInstance_0__h(), AndroidBasicTitleProgressBar__sget_RESOURCE());
        IF jr_exc # NIL THEN RETURN END;
        l_preResourceImageUtil := PreResourceImageUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(this.f_IMAGE);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_IMAGE.a[l_index] # NullImage__sget_NULL_IMAGE()) THEN
                jm_update_2__hOO__cPreResourceImageUtil(l_preResourceImageUtil, l_graphics, this.f_IMAGE.a[l_index]);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_update_1__pO_rV;
PROCEDURE (VAR this: AndroidBasicTitleProgressBarDesc) m_getImage_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
  VAR
    l_image: Object;
BEGIN
        l_image := NullImage__sget_NULL_IMAGE();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_isFeature_1__hO__cFeatures(Features__s_getInstance_0__h(), jgetf_FULL_SCREEN__cMainFeatureFactory(MainFeatureFactory__s_getInstance_0__h())) THEN
            l_image := this.f_IMAGE.a[l_index];
        ELSE
            l_image := this.f_IMAGE.a[(l_index + 1)];
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_image;
    RETURN NIL;
END m_getImage_1__pI_rO;
PROCEDURE (VAR this: AndroidBasicTitleProgressBarDesc) m_paint2_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N94294: Object;
    jexc_N94294: Object;
    jtbrk_N94294: BOOLEAN;
    jtcont_N94294: BOOLEAN;
  PROCEDURE jtry_N94294();
  BEGIN
            jm_paintXY_3__hOII__cAnimation(this.f_animation, l_graphics, 0, 20);
            IF jr_exc # NIL THEN RETURN END;
            AndroidBasicTitleProgressBar__super_paint2_1__hO(this.jself, l_graphics);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N94294;
BEGIN
        jtbrk_N94294 := FALSE; jtcont_N94294 := FALSE; jres_N94294 := NIL;
        jtry_N94294(); jres_N94294 := jr_takeExc();
        IF jres_N94294 # NIL THEN
            jexc_N94294 := jr_excObj(jres_N94294);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N94294) THEN
                l_e := jexc_N94294;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_PAINT__cCanvasStrings(this.f_canvasStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N94294);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_paint2_1__pO_rV;
PROCEDURE AndroidBasicTitleProgressBar__s_setBackgroundResource_1__pI*(l_background: INTEGER);
BEGIN
    AndroidBasicTitleProgressBar__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jr_setget(AndroidBasicTitleProgressBar__sget_background(), l_background);
        IF jr_exc # NIL THEN RETURN END;
END AndroidBasicTitleProgressBar__s_setBackgroundResource_1__pI;
PROCEDURE (VAR this: AndroidBasicTitleProgressBarDesc) m_setBackground_1__pZ_rV*(l_background: BOOLEAN), EXTENSIBLE;
BEGIN
        AndroidBasicTitleProgressBar__super_setBackground_1__hZ(this.jself, l_background);
        IF jr_exc # NIL THEN RETURN END;
        AndroidBasicTitleProgressBar__u_updateCurrent_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setBackground_1__pZ_rV;
PROCEDURE (VAR this: AndroidBasicTitleProgressBarDesc) m_setPortion_1__pI_rV*(l_portion: INTEGER), EXTENSIBLE;
BEGIN
        this.f_portion := l_portion;
END m_setPortion_1__pI_rV;
PROCEDURE (VAR this: AndroidBasicTitleProgressBarDesc) m_getPortion_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_portion;
    RETURN 0;
END m_getPortion_0__p_rI;

