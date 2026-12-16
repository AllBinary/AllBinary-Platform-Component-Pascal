(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass UpgradableRTSLayerHudPaintable extends SelectionHudPaintable*)
TYPE
  UpgradableRTSLayerHudPaintable* = POINTER TO UpgradableRTSLayerHudPaintableDesc;
  UpgradableRTSLayerHudPaintableDesc* = EXTENSIBLE RECORD (SelectionHudPaintableDesc)
    f_PERCENT*: Object;
    f_rtsLayer*: Object;
    f_costY*: INTEGER;
    f_costY1*: INTEGER;
    f_percentCompleteX2*: INTEGER;
    f_rtsLayerCompositePaintableLateInit*: Object;
    f_charHeight*: INTEGER;
    f_charWidth*: INTEGER;
    f_percentComplete*: INTEGER;
    f_percentCompleteX*: INTEGER;
    f_percentCompleteArray*: JIntArray;
    f_currentTotalDigits*: INTEGER;
  END;
VAR
  UpgradableRTSLayerHudPaintable__sinit: BOOLEAN;
  UpgradableRTSLayerHudPaintable__sv_instance*: Object;
PROCEDURE UpgradableRTSLayerHudPaintable__sget_instance*(): Object; BEGIN UpgradableRTSLayerHudPaintable__clinit(); RETURN UpgradableRTSLayerHudPaintable__sv_instance END UpgradableRTSLayerHudPaintable__sget_instance;
PROCEDURE UpgradableRTSLayerHudPaintable__sset_instance*(v: Object): Object; BEGIN UpgradableRTSLayerHudPaintable__clinit(); UpgradableRTSLayerHudPaintable__sv_instance := v; RETURN v END UpgradableRTSLayerHudPaintable__sset_instance;
PROCEDURE UpgradableRTSLayerHudPaintable__clinit*();
BEGIN
    IF UpgradableRTSLayerHudPaintable__sinit THEN RETURN END;
    UpgradableRTSLayerHudPaintable__sinit := TRUE;
    SelectionHudPaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
    UpgradableRTSLayerHudPaintable__sv_instance := UpgradableRTSLayerHudPaintable__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END UpgradableRTSLayerHudPaintable__clinit;
PROCEDURE UpgradableRTSLayerHudPaintable__initFields*(this: UpgradableRTSLayerHudPaintable);
BEGIN
    this.f_PERCENT := jr_str("%");
    IF jr_exc # NIL THEN RETURN END;
    this.f_rtsLayer := CollidableDestroyableDamageableLayer__s_getNullInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_percentCompleteArray := jm_getZeroCharArray_0__h__cCharArrayFactory(CharArrayFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END UpgradableRTSLayerHudPaintable__initFields;
PROCEDURE UpgradableRTSLayerHudPaintable__s_getInstance_0__p*(): Object;
BEGIN
    UpgradableRTSLayerHudPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN UpgradableRTSLayerHudPaintable__sget_instance();
    RETURN NIL;
END UpgradableRTSLayerHudPaintable__s_getInstance_0__p;
PROCEDURE UpgradableRTSLayerHudPaintable__init_0__p*(this: UpgradableRTSLayerHudPaintable);
BEGIN
    SelectionHudPaintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UpgradableRTSLayerHudPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UpgradableRTSLayerHudPaintable__init_0__p;
PROCEDURE UpgradableRTSLayerHudPaintable__new_0__p*(): Object;
  VAR this: UpgradableRTSLayerHudPaintable;
BEGIN
    UpgradableRTSLayerHudPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UpgradableRTSLayerHudPaintable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UpgradableRTSLayerHudPaintable__new_0__p;
PROCEDURE (VAR this: UpgradableRTSLayerHudPaintableDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
BEGIN
        UpgradableRTSLayerHudPaintable__super_updateMeasurement_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        this.f_charHeight := jm_getHeight_0__h__cFont(l_font);
        IF jr_exc # NIL THEN RETURN END;
        this.f_charWidth := MyFontProcessor__s_defaultCharWidth_1__hO(l_font);
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: UpgradableRTSLayerHudPaintableDesc) m_update_0__p_rV*(), EXTENSIBLE;
  VAR
    l_commonButtons: Object;
    l_displayInfoSingleton: Object;
BEGIN
        UpgradableRTSLayerHudPaintable__super_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_commonButtons := CommonButtons__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_costY := ((this.f_y + jgetf_STANDARD_BUTTON_SIZE__cCommonButtons(l_commonButtons)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_costY1 := (((this.f_y + jgetf_STANDARD_BUTTON_SIZE__cCommonButtons(l_commonButtons)) - this.f_charHeight));
        IF jr_exc # NIL THEN RETURN END;
        this.f_percentCompleteX2 := ((this.f_imageX + jgetf_STANDARD_BUTTON_SIZE__cCommonButtons(l_commonButtons)) - this.f_charWidth);
        IF jr_exc # NIL THEN RETURN END;
        l_displayInfoSingleton := DisplayInfoSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getLastWidth_0__h__cDisplayInfoSingleton(l_displayInfoSingleton) > 320) THEN
            this.f_rtsLayerCompositePaintableLateInit := UpgradableWideRTSLayerPaintable__new_1__hO(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            this.f_rtsLayerCompositePaintableLateInit := RTSLayerCompositePaintable__new_1__hO(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: UpgradableRTSLayerHudPaintableDesc) m_updateSelectionInfo_0__p_rV*(), EXTENSIBLE;
  VAR
    l_rtsLayer_j1: Object;
BEGIN
        l_rtsLayer_j1 := jcast_RTSLayer(UpgradableRTSLayerHudPaintable__u_getRtsLayer_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_update_1__hO__cRTSLayerCompositePaintable(this.f_rtsLayerCompositePaintableLateInit, l_rtsLayer_j1);
        IF jr_exc # NIL THEN RETURN END;
        UpgradableRTSLayerHudPaintable__u_setAnimationInterface_1__hO(this.jself, jm_getVerticleBuildAnimationInterface_0__h__cRTSLayer(l_rtsLayer_j1));
        IF jr_exc # NIL THEN RETURN END;
        UpgradableRTSLayerHudPaintable__u_setName_1__hT(this.jself, jm_getName_0__h__cRTSLayer(l_rtsLayer_j1));
        IF jr_exc # NIL THEN RETURN END;
END m_updateSelectionInfo_0__p_rV;
PROCEDURE (VAR this: UpgradableRTSLayerHudPaintableDesc) m_updateInfo_0__p_rV*(), EXTENSIBLE;
  VAR
    l_rtsLayer_j1: Object;
BEGIN
        l_rtsLayer_j1 := jcast_RTSLayer(UpgradableRTSLayerHudPaintable__u_getRtsLayer_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        this.f_percentComplete := jm_getPercentComplete_0__h__cRTSLayer(l_rtsLayer_j1);
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_percentComplete < 10) THEN
            this.f_percentCompleteX := 32;
        ELSIF (this.f_percentComplete < 100) THEN
            this.f_percentCompleteX := 24;
        ELSE
            this.f_percentCompleteX := 16;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_percentCompleteArray := jm_getCharArray_1__hI__cPrimitiveLongUtil(UpgradableRTSLayerHudPaintable__u_getPrimitiveLongUtil_0__h(this.jself), this.f_percentComplete);
        IF jr_exc # NIL THEN RETURN END;
        this.f_currentTotalDigits := jm_getCurrentTotalDigits_0__h__cPrimitiveLongUtil(UpgradableRTSLayerHudPaintable__u_getPrimitiveLongUtil_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_updateInfo_0__p_rV;
PROCEDURE (VAR this: UpgradableRTSLayerHudPaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        UpgradableRTSLayerHudPaintable__super_paint_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_1__hO__cRTSLayerCompositePaintable(this.f_rtsLayerCompositePaintableLateInit, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawChars_6__hACIIUII__cGraphics(l_graphics, this.f_percentCompleteArray, 0, this.f_currentTotalDigits, (this.f_imageX + this.f_percentCompleteX), this.f_costY, 0);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawString_4__hTIII__cGraphics(l_graphics, this.f_PERCENT, this.f_percentCompleteX2, this.f_costY, 0);
        IF jr_exc # NIL THEN RETURN END;
        jm_paintXY_3__hOUU__cAnimation(UpgradableRTSLayerHudPaintable__u_getAnimationInterface_0__h(this.jself), l_graphics, this.f_imageX, this.f_y);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: UpgradableRTSLayerHudPaintableDesc) m_setRtsLayer_1__pO_rV*(l_rtsLayer_j1: Object), EXTENSIBLE;
BEGIN
        this.f_rtsLayer := l_rtsLayer_j1;
END m_setRtsLayer_1__pO_rV;
PROCEDURE (VAR this: UpgradableRTSLayerHudPaintableDesc) m_getRtsLayer_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_rtsLayer;
    RETURN NIL;
END m_getRtsLayer_0__p_rO;

