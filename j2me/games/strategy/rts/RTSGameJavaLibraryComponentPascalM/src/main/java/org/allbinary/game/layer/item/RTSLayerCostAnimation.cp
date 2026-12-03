(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.item*)

(*jclass RTSLayerCostAnimation extends Animation implements TechEventListenerInterface UpdateMyFontInterface*)
TYPE
  RTSLayerCostAnimation* = POINTER TO RTSLayerCostAnimationDesc;
  RTSLayerCostAnimationDesc* = EXTENSIBLE RECORD (AnimationDesc)
    f_logUtil*: Object;
    f_primitiveLongUtil*: Object;
    f_DOLLAR*: Object;
    f_image*: Object;
    f_layerInterfaceFactoryInterface*: Object;
    f_myFontProcessor*: Object;
    f_costString*: JIntArray;
    f_len*: INTEGER;
    f_adjustedCostX*: INTEGER;
    f_fontHeight*: INTEGER;
  END;
VAR
  RTSLayerCostAnimation__sinit: BOOLEAN;
PROCEDURE RTSLayerCostAnimation__clinit*();
BEGIN
    IF RTSLayerCostAnimation__sinit THEN RETURN END;
    RTSLayerCostAnimation__sinit := TRUE;
    Animation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RTSLayerCostAnimation__clinit;
PROCEDURE RTSLayerCostAnimation__initFields*(this: RTSLayerCostAnimation);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_primitiveLongUtil := PrimitiveLongUtil__s_createPowerOfTen_1__hI(10000);
    IF jr_exc # NIL THEN RETURN END;
    this.f_DOLLAR := jr_str("$");
    IF jr_exc # NIL THEN RETURN END;
    this.f_myFontProcessor := UpdateMyFontProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_costString := jgetf_NULL_CHAR_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_fontHeight := 0;
END RTSLayerCostAnimation__initFields;
PROCEDURE RTSLayerCostAnimation__init_2__pOO*(this: RTSLayerCostAnimation; l_image: Object; l_layerInterfaceFactoryInterface: Object);
BEGIN
    Animation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RTSLayerCostAnimation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_image := l_image;
        this.f_layerInterfaceFactoryInterface := l_layerInterfaceFactoryInterface;
        RTSLayerCostAnimation__u_update_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END RTSLayerCostAnimation__init_2__pOO;
PROCEDURE RTSLayerCostAnimation__new_2__pOO*(l_image: Object; l_layerInterfaceFactoryInterface: Object): Object;
  VAR this: RTSLayerCostAnimation;
BEGIN
    RTSLayerCostAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RTSLayerCostAnimation__init_2__pOO(this, l_image, l_layerInterfaceFactoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RTSLayerCostAnimation__new_2__pOO;
PROCEDURE (VAR this: RTSLayerCostAnimationDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
BEGIN
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        this.f_fontHeight := jm_getHeight_0__h__cFont(l_font);
        IF jr_exc # NIL THEN RETURN END;
        this.f_adjustedCostX := jm_stringWidth_1__hT__cFont(l_font, this.f_DOLLAR);
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := MyFontProcessor__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: RTSLayerCostAnimationDesc) m_onEvent_1__pO_rV*(l_event: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: RTSLayerCostAnimationDesc) m_onTechEvent_1__pO_rV*(l_event: Object), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N75289: Object;
    jexc_N75289: Object;
    jtbrk_N75289: BOOLEAN;
    jtcont_N75289: BOOLEAN;
  PROCEDURE jtry_N75289();
  BEGIN
            RTSLayerCostAnimation__u_update_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N75289;
BEGIN
        jtbrk_N75289 := FALSE; jtcont_N75289 := FALSE; jres_N75289 := NIL;
        jtry_N75289(); jres_N75289 := jr_takeExc();
        IF jres_N75289 # NIL THEN
            jexc_N75289 := jr_excObj(jres_N75289);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N75289) THEN
                l_e := jexc_N75289;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("onTechEvent"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N75289);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_onTechEvent_1__pO_rV;
PROCEDURE (VAR this: RTSLayerCostAnimationDesc) m_update_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_len := 0;
        this.f_costString := jm_getCharArray_1__hI__cPrimitiveLongUtil(this.f_primitiveLongUtil, jm_getCost_0__h__cCostLayerInterfaceFactoryInterface(this.f_layerInterfaceFactoryInterface));
        IF jr_exc # NIL THEN RETURN END;
        this.f_len := jm_getCurrentTotalDigits_0__h__cPrimitiveLongUtil(this.f_primitiveLongUtil);
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: RTSLayerCostAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
  VAR
    l_adjustedCostY: INTEGER;
    l_xa: INTEGER;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        RTSLayerCostAnimation__super_paintXY_3__hOII(this.jself, l_graphics, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
        l_adjustedCostY := (jm_getHeight_0__h__cImage(this.f_image) - this.f_fontHeight);
        IF jr_exc # NIL THEN RETURN END;
        l_xa := (l_x + 2);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawString_4__hTIII__cGraphics(l_graphics, this.f_DOLLAR, l_xa, (l_y + l_adjustedCostY), 0);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawChars_6__hACIIIII__cGraphics(l_graphics, this.f_costString, 0, this.f_len, (l_x + this.f_adjustedCostX), (l_y + l_adjustedCostY), 0);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;

