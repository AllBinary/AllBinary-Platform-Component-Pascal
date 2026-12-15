(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.displayable*)

(*jclass DisplayInfoSingleton extends Object*)
TYPE
  DisplayInfoSingleton* = POINTER TO DisplayInfoSingletonDesc;
  DisplayInfoSingletonDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonLabels*: Object;
    f_commonSeps*: Object;
    f_commonStrings*: Object;
    f_ORIENTATION*: Object;
    f_ADJUSTING_FOR_SCALING_IN_PORTRAIT*: Object;
    f_ADJUSTING_FOR_SCALING_IN_LANDSCAPE*: Object;
    f_last*: JIntArray;
    f_lastHalf*: JIntArray;
    f_full*: JIntArray;
    f_top*: INTEGER;
    f_left*: INTEGER;
    f_xOffset*: INTEGER;
    f_yOffset*: INTEGER;
    f_scaleLargestTo*: SHORTREAL;
    f_WIDTH*: INTEGER;
    f_HEIGHT*: INTEGER;
    f_CUSTOM_WIDTH*: INTEGER;
    f_CUSTOM_HEIGHT*: INTEGER;
    f_scalableListener*: Object;
    f_displayRatio*: SHORTREAL;
    f_ratio*: SHORTREAL;
    f_SET_LAST_SIZE_METHOD_NAME*: Object;
    f_FULL_WIDTH*: Object;
    f_FULL_HEIGHT*: Object;
    f_LAST_WIDTH*: Object;
    f_LAST_HEIGHT*: Object;
    f_PORTRAIT*: Object;
    f_LANDSCAPE*: Object;
    f_displayChangeEvent*: Object;
    f_FIRE_METHOD_NAME*: Object;
    f_REASON*: Object;
    f_UPDATE_FROM_ORIENTATION_CHANGE*: Object;
    f_list*: Object;
    f_DISPLAY_INFO*: Object;
    f_FULL*: Object;
    f_LAST*: Object;
    f_LAST_HALF*: Object;
  END;
VAR
  DisplayInfoSingleton__sinit: BOOLEAN;
  DisplayInfoSingleton__sv_SINGLETON*: Object;
PROCEDURE DisplayInfoSingleton__sget_SINGLETON*(): Object; BEGIN DisplayInfoSingleton__clinit(); RETURN DisplayInfoSingleton__sv_SINGLETON END DisplayInfoSingleton__sget_SINGLETON;
PROCEDURE DisplayInfoSingleton__sset_SINGLETON*(v: Object): Object; BEGIN DisplayInfoSingleton__clinit(); DisplayInfoSingleton__sv_SINGLETON := v; RETURN v END DisplayInfoSingleton__sset_SINGLETON;
PROCEDURE DisplayInfoSingleton__clinit*();
BEGIN
    IF DisplayInfoSingleton__sinit THEN RETURN END;
    DisplayInfoSingleton__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DisplayInfoSingleton__sv_SINGLETON := DisplayInfoSingleton__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DisplayInfoSingleton__clinit;
PROCEDURE DisplayInfoSingleton__initFields*(this: DisplayInfoSingleton);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonLabels := CommonLabels__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonSeps := CommonSeps__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_ORIENTATION := jr_str("ORIENTATION");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ADJUSTING_FOR_SCALING_IN_PORTRAIT := jr_str("Adjusting for Scaling in portrait display ratio: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ADJUSTING_FOR_SCALING_IN_LANDSCAPE := jr_str("Adjusting for Scaling in landscape display ratio: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_last := jr_newIntArray(4);
    IF jr_exc # NIL THEN RETURN END;
    this.f_lastHalf := jr_newIntArray(4);
    IF jr_exc # NIL THEN RETURN END;
    this.f_full := jr_newIntArray(4);
    IF jr_exc # NIL THEN RETURN END;
    this.f_WIDTH := 0;
    this.f_HEIGHT := 1;
    this.f_CUSTOM_WIDTH := 2;
    this.f_CUSTOM_HEIGHT := 3;
    this.f_scalableListener := BaseScalable__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_ratio := 1.0E0;
    this.f_SET_LAST_SIZE_METHOD_NAME := jr_str("setLastSize");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FULL_WIDTH := jr_str(" FullWidth: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FULL_HEIGHT := jr_str(" FullHeight: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_LAST_WIDTH := jr_str("LastWidth: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_LAST_HEIGHT := jr_str(" LastHeight: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PORTRAIT := jr_str("Portrait");
    IF jr_exc # NIL THEN RETURN END;
    this.f_LANDSCAPE := jr_str("Landscape");
    IF jr_exc # NIL THEN RETURN END;
    this.f_displayChangeEvent := DisplayChangeEvent__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_FIRE_METHOD_NAME := jr_str("fire");
    IF jr_exc # NIL THEN RETURN END;
    this.f_REASON := jr_str("reason: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_UPDATE_FROM_ORIENTATION_CHANGE := jr_str("Updating from Orientation Change ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_DISPLAY_INFO := jr_str("Display Info: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FULL := jr_str("full");
    IF jr_exc # NIL THEN RETURN END;
    this.f_LAST := jr_str("last");
    IF jr_exc # NIL THEN RETURN END;
    this.f_LAST_HALF := jr_str("lastHalf");
    IF jr_exc # NIL THEN RETURN END;
END DisplayInfoSingleton__initFields;
PROCEDURE DisplayInfoSingleton__s_getInstance_0__p*(): Object;
BEGIN
    DisplayInfoSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DisplayInfoSingleton__sget_SINGLETON();
    RETURN NIL;
END DisplayInfoSingleton__s_getInstance_0__p;
PROCEDURE DisplayInfoSingleton__init_0__p*(this: DisplayInfoSingleton);
  VAR
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DisplayInfoSingleton__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(this.f_last);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            this.f_last.a[l_index] := 0;
            this.f_lastHalf.a[l_index] := 0;
            this.f_full.a[l_index] := 0;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF AndroidUtil__s_isAndroid_0__h() THEN
            this.f_scaleLargestTo := 640.0E0;
        ELSE
            this.f_scaleLargestTo := 1080.0E0;
        END;
        IF jr_exc # NIL THEN RETURN END;
END DisplayInfoSingleton__init_0__p;
PROCEDURE DisplayInfoSingleton__new_0__p*(): Object;
  VAR this: DisplayInfoSingleton;
BEGIN
    DisplayInfoSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DisplayInfoSingleton__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DisplayInfoSingleton__new_0__p;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_getLastHalf_0__p_rAI*(): JIntArray, EXTENSIBLE;
BEGIN
        RETURN this.f_lastHalf;
    RETURN NIL;
END m_getLastHalf_0__p_rAI;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_getLast_0__p_rAI*(): JIntArray, EXTENSIBLE;
BEGIN
        RETURN this.f_last;
    RETURN NIL;
END m_getLast_0__p_rAI;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_getFull_0__p_rAI*(): JIntArray, EXTENSIBLE;
BEGIN
        RETURN this.f_full;
    RETURN NIL;
END m_getFull_0__p_rAI;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_getScaleLargestTo_0__p_rF*(): SHORTREAL, EXTENSIBLE;
BEGIN
        RETURN this.f_scaleLargestTo;
    RETURN 0.0E0;
END m_getScaleLargestTo_0__p_rF;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_setScaleLargestTo_1__pI_rV*(l_scaleLargestTo_j1: INTEGER), EXTENSIBLE;
BEGIN
        this.f_scaleLargestTo := jr_d2f(l_scaleLargestTo_j1);
        IF jr_exc # NIL THEN RETURN END;
END m_setScaleLargestTo_1__pI_rV;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_setLastSize_3__pIIT_rV*(l_aLastWidth: INTEGER; l_aLastHeight: INTEGER; l_reason: Object), EXTENSIBLE;
BEGIN
        IF ((this.f_full.a[this.f_WIDTH] # l_aLastWidth) OR (this.f_full.a[this.f_HEIGHT] # l_aLastHeight)) THEN
            DisplayInfoSingleton__u_setLastSizeForce_3__hIIT(this.jself, l_aLastWidth, l_aLastHeight, l_reason);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setLastSize_3__pIIT_rV;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_setLastSizeForce_3__pIIT_rV*(l_aLastWidth: INTEGER; l_aLastHeight: INTEGER; l_reason: Object), EXTENSIBLE;
  VAR
    l_stringMaker: Object;
    l_aFullWidth: INTEGER;
    l_aFullHeight: INTEGER;
    l_operatingSystemInterface: Object;
BEGIN
        l_stringMaker := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, jgetf_START_LABEL__cCommonLabels(CommonLabels__s_getInstance_0__h())), l_reason)), this.jself, this.f_SET_LAST_SIZE_METHOD_NAME);
        IF jr_exc # NIL THEN RETURN END;
        l_aFullWidth := l_aLastWidth;
        l_aFullHeight := l_aLastHeight;
        jm_delete_2__hII__cStringMaker(l_stringMaker, 0, jm_length_0__h__cStringMaker(l_stringMaker));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, this.f_FULL_WIDTH), l_aFullWidth), this.f_FULL_HEIGHT), l_aFullHeight), DisplayInfoSingleton__u_toString_0__h(this.jself))), this.jself, this.f_SET_LAST_SIZE_METHOD_NAME);
        IF jr_exc # NIL THEN RETURN END;
        l_operatingSystemInterface := jm_getOperatingSystemInstance_0__h__cOperatingSystemFactory(OperatingSystemFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isOverScan_0__h__cGenericOperatingSystem(l_operatingSystemInterface) THEN
            l_aLastWidth := jr_idiv((l_aLastWidth * jm_getOverScanXPercent_0__h__cGenericOperatingSystem(l_operatingSystemInterface)), 100);
            IF jr_exc # NIL THEN RETURN END;
            l_aLastHeight := jr_idiv((l_aLastHeight * jm_getOverScanYPercent_0__h__cGenericOperatingSystem(l_operatingSystemInterface)), 100);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isScalable_0__h__cGenericOperatingSystem(l_operatingSystemInterface) THEN
            IF DisplayInfoSingleton__u_isPortraitWH_2__hII(this.jself, l_aLastWidth, l_aLastHeight) THEN
                IF (jr_d2f(l_aLastHeight) > this.f_scaleLargestTo) THEN
                    this.f_displayRatio := (this.f_scaleLargestTo / jr_d2f(l_aLastHeight));
                    IF jr_exc # NIL THEN RETURN END;
                    this.f_ratio := (jr_d2f(l_aLastHeight) / this.f_scaleLargestTo);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_delete_2__hII__cStringMaker(l_stringMaker, 0, jm_length_0__h__cStringMaker(l_stringMaker));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendfloat_1__hF__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, this.f_ADJUSTING_FOR_SCALING_IN_PORTRAIT), this.f_displayRatio)), this.jself, this.f_SET_LAST_SIZE_METHOD_NAME);
                    IF jr_exc # NIL THEN RETURN END;
                    l_aLastWidth := jr_d2i(((jr_d2f(l_aLastWidth) * this.f_displayRatio)));
                    IF jr_exc # NIL THEN RETURN END;
                    l_aLastHeight := jr_d2i(((jr_d2f(l_aLastHeight) * this.f_displayRatio)));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_scale_1__hF__cBaseScalable(this.f_scalableListener, this.f_ratio);
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    this.f_ratio := 1.0E0;
                    jm_scale_1__hF__cBaseScalable(this.f_scalableListener, this.f_ratio);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                IF (jr_d2f(l_aLastWidth) > this.f_scaleLargestTo) THEN
                    this.f_displayRatio := (this.f_scaleLargestTo / jr_d2f(l_aLastWidth));
                    IF jr_exc # NIL THEN RETURN END;
                    this.f_ratio := (jr_d2f(l_aLastWidth) / this.f_scaleLargestTo);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_delete_2__hII__cStringMaker(l_stringMaker, 0, jm_length_0__h__cStringMaker(l_stringMaker));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendfloat_1__hF__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, this.f_ADJUSTING_FOR_SCALING_IN_LANDSCAPE), this.f_displayRatio)), this.jself, this.f_SET_LAST_SIZE_METHOD_NAME);
                    IF jr_exc # NIL THEN RETURN END;
                    l_aLastWidth := jr_d2i(((jr_d2f(l_aLastWidth) * this.f_displayRatio)));
                    IF jr_exc # NIL THEN RETURN END;
                    l_aLastHeight := jr_d2i(((jr_d2f(l_aLastHeight) * this.f_displayRatio)));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_scale_1__hF__cBaseScalable(this.f_scalableListener, this.f_ratio);
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    this.f_ratio := 1.0E0;
                    jm_scale_1__hF__cBaseScalable(this.f_scalableListener, this.f_ratio);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_delete_2__hII__cStringMaker(l_stringMaker, 0, jm_length_0__h__cStringMaker(l_stringMaker));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, this.f_LAST_WIDTH), l_aLastWidth), this.f_LAST_HEIGHT), l_aLastHeight)), this.jself, this.f_SET_LAST_SIZE_METHOD_NAME);
        IF jr_exc # NIL THEN RETURN END;
        this.f_xOffset := (l_aFullWidth - l_aLastWidth);
        IF jr_exc # NIL THEN RETURN END;
        this.f_yOffset := (l_aFullHeight - l_aLastHeight);
        IF jr_exc # NIL THEN RETURN END;
        this.f_left := jm_getLeft_1__hI__cBaseScalable(this.f_scalableListener, this.f_xOffset);
        IF jr_exc # NIL THEN RETURN END;
        this.f_top := jm_getTop_1__hI__cBaseScalable(this.f_scalableListener, this.f_yOffset);
        IF jr_exc # NIL THEN RETURN END;
        this.f_full.a[this.f_WIDTH] := l_aFullWidth;
        this.f_full.a[this.f_HEIGHT] := l_aFullHeight;
        this.f_last.a[this.f_WIDTH] := l_aLastWidth;
        this.f_lastHalf.a[this.f_WIDTH] := (jr_ishr(this.f_last.a[this.f_WIDTH], 1));
        IF jr_exc # NIL THEN RETURN END;
        this.f_last.a[this.f_HEIGHT] := l_aLastHeight;
        this.f_lastHalf.a[this.f_HEIGHT] := (jr_ishr(this.f_last.a[this.f_HEIGHT], 1));
        IF jr_exc # NIL THEN RETURN END;
        jm_setCustom_3__hIIF__cSWTJOGLProcessor(SWTJOGLProcessor__s_getInstance_0__h(), l_aLastWidth, l_aLastHeight, this.f_ratio);
        IF jr_exc # NIL THEN RETURN END;
        DisplayInfoSingleton__u_add_1__hT(this.jself, this.f_SET_LAST_SIZE_METHOD_NAME);
        IF jr_exc # NIL THEN RETURN END;
END m_setLastSizeForce_3__pIIT_rV;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_isPortraitWH_2__pII_rZ*(l_lastWidth: INTEGER; l_lastHeight: INTEGER): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (l_lastHeight > l_lastWidth) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isPortraitWH_2__pII_rZ;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_isPortrait_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN DisplayInfoSingleton__u_isPortraitWH_2__hII(this.jself, this.f_last.a[this.f_WIDTH], this.f_last.a[this.f_HEIGHT]);
    RETURN FALSE;
END m_isPortrait_0__p_rZ;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_add_1__pT_rV*(l_reason: Object), EXTENSIBLE;
  VAR
    l_stringMaker: Object;
BEGIN
        l_stringMaker := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, this.f_REASON), l_reason)), this.jself, this.f_FIRE_METHOD_NAME);
        IF jr_exc # NIL THEN RETURN END;
        jm_delete_2__hII__cStringMaker(l_stringMaker, 0, jm_length_0__h__cStringMaker(l_stringMaker));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hOOT__cLogUtil(this.f_logUtil, DisplayInfoSingleton__u_toStringAppend_1__hO(this.jself, l_stringMaker), this.jself, this.f_FIRE_METHOD_NAME);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hT__cBasicArrayList(this.f_list, l_reason);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pT_rV;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_process_0__p_rV*(), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N84512: Object;
    jexc_N84512: Object;
    jtbrk_N84512: BOOLEAN;
    jtcont_N84512: BOOLEAN;
  PROCEDURE jtry_N84512();
  BEGIN
            IF (jm_size_0__h__cBasicArrayList(this.f_list) > 0) THEN
                DisplayInfoSingleton__u_processForced_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_clear_0__h__cBasicArrayList(this.f_list);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N84512;
BEGIN
        jtbrk_N84512 := FALSE; jtcont_N84512 := FALSE; jres_N84512 := NIL;
        jtry_N84512(); jres_N84512 := jr_takeExc();
        IF jres_N84512 # NIL THEN
            jexc_N84512 := jr_excObj(jres_N84512);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N84512) THEN
                l_e := jexc_N84512;
            PreLogUtil__s_putOE_4__hTOTU(jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, this.f_FIRE_METHOD_NAME, l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N84512);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_process_0__p_rV;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_processForced_0__p_rV*(), EXTENSIBLE;
  VAR
    l_swtJOGLProcessor: Object;
    l_e: Object;
    jres_N84720: Object;
    jexc_N84720: Object;
    jtbrk_N84720: BOOLEAN;
    jtcont_N84720: BOOLEAN;
  PROCEDURE jtry_N84720();
  BEGIN
            l_swtJOGLProcessor := SWTJOGLProcessor__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_clear_0__h__cSWTJOGLProcessor(l_swtJOGLProcessor);
            IF jr_exc # NIL THEN RETURN END;
            jm_fireEvent_1__hO__cDisplayChangeEventHandler(DisplayChangeEventHandler__s_getInstance_0__h(), this.f_displayChangeEvent);
            IF jr_exc # NIL THEN RETURN END;
            jm_fireEvent_1__hO__cLastDisplayChangeEventHandler(LastDisplayChangeEventHandler__s_getInstance_0__h(), this.f_displayChangeEvent);
            IF jr_exc # NIL THEN RETURN END;
            jm_onSurfaceChanged_0__h__cSWTJOGLProcessor(l_swtJOGLProcessor);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N84720;
BEGIN
        jtbrk_N84720 := FALSE; jtcont_N84720 := FALSE; jres_N84720 := NIL;
        jtry_N84720(); jres_N84720 := jr_takeExc();
        IF jres_N84720 # NIL THEN
            jexc_N84720 := jr_excObj(jres_N84720);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N84720) THEN
                l_e := jexc_N84720;
            PreLogUtil__s_putOE_4__hTOTU(jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, this.f_FIRE_METHOD_NAME, l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N84720);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_processForced_0__p_rV;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_update_2__pOT_rV*(l_displayable: Object; l_reason: Object), EXTENSIBLE;
  VAR
    l_aLastWidth: INTEGER;
    l_aLastHeight: INTEGER;
    l_aFullWidth: INTEGER;
    l_aFullHeight: INTEGER;
    l_stringMaker: Object;
    l_features: Object;
    l_openGLFeatureFactory: Object;
    l_operatingSystemInterface: Object;
BEGIN
        l_aLastWidth := jm_getWidth_0__h__cDisplayable(l_displayable);
        IF jr_exc # NIL THEN RETURN END;
        l_aLastHeight := jm_getHeight_0__h__cDisplayable(l_displayable);
        IF jr_exc # NIL THEN RETURN END;
        l_aFullWidth := l_aLastWidth;
        l_aFullHeight := l_aLastHeight;
        l_stringMaker := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, jgetf_START_LABEL__cCommonLabels(CommonLabels__s_getInstance_0__h())), l_reason), this.f_LAST_WIDTH), l_aLastWidth), this.f_LAST_HEIGHT), l_aLastHeight), jgetf_SPACE__cCommonSeps(this.f_commonSeps)), DisplayInfoSingleton__u_toString_0__h(this.jself))), this.jself, jgetf_UPDATE__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        IF ((l_aLastWidth > 0) & (l_aLastHeight > 0)) THEN
            l_features := Features__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_openGLFeatureFactory := OpenGLFeatureFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF (((~jm_isDefault_1__hO__cFeatures(l_features, jgetf_OPENGL__cOpenGLFeatureFactory(l_openGLFeatureFactory))) OR (this.f_last.a[this.f_WIDTH] # l_aLastWidth)) OR (this.f_last.a[this.f_HEIGHT] # l_aLastHeight)) THEN
                jm_delete_2__hII__cStringMaker(l_stringMaker, 0, jm_length_0__h__cStringMaker(l_stringMaker));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, this.f_UPDATE_FROM_ORIENTATION_CHANGE)), this.jself, jgetf_UPDATE__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
                l_operatingSystemInterface := jm_getOperatingSystemInstance_0__h__cOperatingSystemFactory(OperatingSystemFactory__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
                IF jm_isOverScan_0__h__cGenericOperatingSystem(l_operatingSystemInterface) THEN
                    l_aLastWidth := jr_idiv((l_aLastWidth * jm_getOverScanXPercent_0__h__cGenericOperatingSystem(l_operatingSystemInterface)), 100);
                    IF jr_exc # NIL THEN RETURN END;
                    l_aLastHeight := jr_idiv((l_aLastHeight * jm_getOverScanYPercent_0__h__cGenericOperatingSystem(l_operatingSystemInterface)), 100);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                IF jm_isScalable_0__h__cGenericOperatingSystem(l_operatingSystemInterface) THEN
                    IF DisplayInfoSingleton__u_isPortraitWH_2__hII(this.jself, l_aLastWidth, l_aLastHeight) THEN
                        IF (jr_d2f(l_aLastHeight) > this.f_scaleLargestTo) THEN
                            this.f_displayRatio := (this.f_scaleLargestTo / jr_d2f(l_aLastHeight));
                            IF jr_exc # NIL THEN RETURN END;
                            this.f_ratio := (jr_d2f(l_aLastHeight) / this.f_scaleLargestTo);
                            IF jr_exc # NIL THEN RETURN END;
                            jm_delete_2__hII__cStringMaker(l_stringMaker, 0, jm_length_0__h__cStringMaker(l_stringMaker));
                            IF jr_exc # NIL THEN RETURN END;
                            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendfloat_1__hF__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, this.f_ADJUSTING_FOR_SCALING_IN_PORTRAIT), this.f_displayRatio)), this.jself, jgetf_UPDATE__cCommonStrings(this.f_commonStrings));
                            IF jr_exc # NIL THEN RETURN END;
                            l_aLastWidth := jr_d2i(((jr_d2f(l_aLastWidth) * this.f_displayRatio)));
                            IF jr_exc # NIL THEN RETURN END;
                            l_aLastHeight := jr_d2i(((jr_d2f(l_aLastHeight) * this.f_displayRatio)));
                            IF jr_exc # NIL THEN RETURN END;
                            jm_scale_1__hF__cBaseScalable(this.f_scalableListener, this.f_ratio);
                            IF jr_exc # NIL THEN RETURN END;
                        ELSE
                            this.f_ratio := 1.0E0;
                            jm_scale_1__hF__cBaseScalable(this.f_scalableListener, this.f_ratio);
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        IF (jr_d2f(l_aLastWidth) > this.f_scaleLargestTo) THEN
                            this.f_displayRatio := (this.f_scaleLargestTo / jr_d2f(l_aLastWidth));
                            IF jr_exc # NIL THEN RETURN END;
                            this.f_ratio := (jr_d2f(l_aLastWidth) / this.f_scaleLargestTo);
                            IF jr_exc # NIL THEN RETURN END;
                            jm_delete_2__hII__cStringMaker(l_stringMaker, 0, jm_length_0__h__cStringMaker(l_stringMaker));
                            IF jr_exc # NIL THEN RETURN END;
                            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendfloat_1__hF__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, this.f_ADJUSTING_FOR_SCALING_IN_LANDSCAPE), this.f_displayRatio)), this.jself, jgetf_UPDATE__cCommonStrings(this.f_commonStrings));
                            IF jr_exc # NIL THEN RETURN END;
                            l_aLastWidth := jr_d2i(((jr_d2f(l_aLastWidth) * this.f_displayRatio)));
                            IF jr_exc # NIL THEN RETURN END;
                            l_aLastHeight := jr_d2i(((jr_d2f(l_aLastHeight) * this.f_displayRatio)));
                            IF jr_exc # NIL THEN RETURN END;
                            jm_scale_1__hF__cBaseScalable(this.f_scalableListener, this.f_ratio);
                            IF jr_exc # NIL THEN RETURN END;
                        ELSE
                            this.f_ratio := 1.0E0;
                            jm_scale_1__hF__cBaseScalable(this.f_scalableListener, this.f_ratio);
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_delete_2__hII__cStringMaker(l_stringMaker, 0, jm_length_0__h__cStringMaker(l_stringMaker));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, this.f_UPDATE_FROM_ORIENTATION_CHANGE), this.f_LAST_WIDTH), l_aLastWidth), this.f_LAST_HEIGHT), l_aLastHeight)), this.jself, jgetf_UPDATE__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
                this.f_xOffset := (l_aFullWidth - l_aLastWidth);
                IF jr_exc # NIL THEN RETURN END;
                this.f_yOffset := (l_aFullHeight - l_aLastHeight);
                IF jr_exc # NIL THEN RETURN END;
                this.f_left := jm_getLeft_1__hI__cBaseScalable(this.f_scalableListener, this.f_xOffset);
                IF jr_exc # NIL THEN RETURN END;
                this.f_top := jm_getTop_1__hI__cBaseScalable(this.f_scalableListener, this.f_yOffset);
                IF jr_exc # NIL THEN RETURN END;
                this.f_full.a[this.f_WIDTH] := l_aFullWidth;
                this.f_full.a[this.f_HEIGHT] := l_aFullHeight;
                this.f_last.a[this.f_WIDTH] := l_aLastWidth;
                this.f_lastHalf.a[this.f_WIDTH] := (jr_ishr(this.f_last.a[this.f_WIDTH], 1));
                IF jr_exc # NIL THEN RETURN END;
                this.f_last.a[this.f_HEIGHT] := l_aLastHeight;
                this.f_lastHalf.a[this.f_HEIGHT] := (jr_ishr(this.f_last.a[this.f_HEIGHT], 1));
                IF jr_exc # NIL THEN RETURN END;
                jm_setCustom_3__hIIF__cSWTJOGLProcessor(SWTJOGLProcessor__s_getInstance_0__h(), l_aLastWidth, l_aLastHeight, this.f_ratio);
                IF jr_exc # NIL THEN RETURN END;
                DisplayInfoSingleton__u_add_1__hT(this.jself, jgetf_UPDATE__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_update_2__pOT_rV;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DisplayInfoSingleton__u_toStringAppend_1__hO(this.jself, l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_toStringAppend_1__pO_rT*(l_stringBuffer: Object): Object, EXTENSIBLE;
  PROCEDURE jif_N89399(): Object;
  BEGIN
    IF DisplayInfoSingleton__u_isPortrait_0__h(this.jself) THEN RETURN this.f_PORTRAIT ELSE RETURN this.f_LANDSCAPE END;
  END jif_N89399;
BEGIN
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_DISPLAY_INFO);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_FULL);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_WIDTH_LABEL__cCommonLabels(this.f_commonLabels));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_full.a[this.f_WIDTH]);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(this.f_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_FULL);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_HEIGHT_LABEL__cCommonLabels(this.f_commonLabels));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_full.a[this.f_HEIGHT]);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(this.f_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_LAST);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_WIDTH_LABEL__cCommonLabels(this.f_commonLabels));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_last.a[this.f_WIDTH]);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(this.f_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_LAST);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_HEIGHT_LABEL__cCommonLabels(this.f_commonLabels));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_last.a[this.f_HEIGHT]);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(this.f_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_LAST_HALF);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_WIDTH_LABEL__cCommonLabels(this.f_commonLabels));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_lastHalf.a[this.f_WIDTH]);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(this.f_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_LAST_HALF);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_HEIGHT_LABEL__cCommonLabels(this.f_commonLabels));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_lastHalf.a[this.f_HEIGHT]);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(this.f_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hO__cStringMaker(l_stringBuffer, jif_N89399());
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toStringAppend_1__pO_rT;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_getTop_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_top;
    RETURN 0;
END m_getTop_0__p_rI;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_getLeft_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_left;
    RETURN 0;
END m_getLeft_0__p_rI;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_getLastWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_last.a[this.f_WIDTH];
    RETURN 0;
END m_getLastWidth_0__p_rI;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_getLastHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_last.a[this.f_HEIGHT];
    RETURN 0;
END m_getLastHeight_0__p_rI;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_getLastHalfWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_lastHalf.a[this.f_WIDTH];
    RETURN 0;
END m_getLastHalfWidth_0__p_rI;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_getLastHalfHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_lastHalf.a[this.f_HEIGHT];
    RETURN 0;
END m_getLastHalfHeight_0__p_rI;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_getCustomLastWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_last.a[this.f_CUSTOM_WIDTH];
    RETURN 0;
END m_getCustomLastWidth_0__p_rI;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_getCustomLastHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_last.a[this.f_CUSTOM_HEIGHT];
    RETURN 0;
END m_getCustomLastHeight_0__p_rI;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_getRawLastWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_last.a[this.f_WIDTH];
    RETURN 0;
END m_getRawLastWidth_0__p_rI;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_getRawLastHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_last.a[this.f_HEIGHT];
    RETURN 0;
END m_getRawLastHeight_0__p_rI;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_setCustom_2__pII_rV*(l_width: INTEGER; l_height: INTEGER), EXTENSIBLE;
BEGIN
        this.f_last.a[this.f_CUSTOM_WIDTH] := l_width;
        this.f_lastHalf.a[this.f_CUSTOM_WIDTH] := (jr_ishr(this.f_last.a[this.f_CUSTOM_WIDTH], 1));
        IF jr_exc # NIL THEN RETURN END;
        this.f_last.a[this.f_CUSTOM_HEIGHT] := l_height;
        this.f_lastHalf.a[this.f_CUSTOM_HEIGHT] := (jr_ishr(this.f_last.a[this.f_CUSTOM_HEIGHT], 1));
        IF jr_exc # NIL THEN RETURN END;
END m_setCustom_2__pII_rV;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_setScalableListener_1__pO_rV*(l_scalableListener: Object), EXTENSIBLE;
BEGIN
        this.f_scalableListener := l_scalableListener;
END m_setScalableListener_1__pO_rV;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_getScalableListener_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_scalableListener;
    RETURN NIL;
END m_getScalableListener_0__p_rO;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_getRatio_0__p_rF*(): SHORTREAL, EXTENSIBLE;
BEGIN
        RETURN this.f_ratio;
    RETURN 0.0E0;
END m_getRatio_0__p_rF;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_getDisplayRatio_0__p_rF*(): SHORTREAL, EXTENSIBLE;
BEGIN
        RETURN this.f_displayRatio;
    RETURN 0.0E0;
END m_getDisplayRatio_0__p_rF;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_setOffset_2__pII_rV*(l_left: INTEGER; l_top: INTEGER), EXTENSIBLE;
BEGIN
        this.f_left := l_left;
END m_setOffset_2__pII_rV;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_getxOffset_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_xOffset;
    RETURN 0;
END m_getxOffset_0__p_rI;
PROCEDURE (VAR this: DisplayInfoSingletonDesc) m_getyOffset_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_yOffset;
    RETURN 0;
END m_getyOffset_0__p_rI;

