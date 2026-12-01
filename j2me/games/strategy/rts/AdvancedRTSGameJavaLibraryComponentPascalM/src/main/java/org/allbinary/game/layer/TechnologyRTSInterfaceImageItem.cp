(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass TechnologyRTSInterfaceImageItem extends ABCustomImageItem implements UpdateMyFontInterface*)
TYPE
  TechnologyRTSInterfaceImageItem* = POINTER TO TechnologyRTSInterfaceImageItemDesc;
  TechnologyRTSInterfaceImageItemDesc* = EXTENSIBLE RECORD (ABCustomImageItemDesc)
    f_rtsInterface*: Object;
    f_primitiveLongUtil*: Object;
    f_LEVEL*: Object;
    f_COST*: Object;
    f_DOLLAR*: Object;
    f_myFontProcessor*: Object;
    f_costString*: JIntArray;
    f_costLength*: INTEGER;
    f_levelString*: JIntArray;
    f_levelLength*: INTEGER;
    f_adjustedCostLabelY*: INTEGER;
    f_adjustedCostX*: INTEGER;
    f_adjustedCostY*: INTEGER;
    f_adjustedLevelX*: INTEGER;
    f_adjustedLevelY*: INTEGER;
  END;
VAR
  TechnologyRTSInterfaceImageItem__sinit: BOOLEAN;
PROCEDURE TechnologyRTSInterfaceImageItem__clinit*();
BEGIN
    IF TechnologyRTSInterfaceImageItem__sinit THEN RETURN END;
    TechnologyRTSInterfaceImageItem__sinit := TRUE;
    ABCustomImageItem__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TechnologyRTSInterfaceImageItem__clinit;
PROCEDURE TechnologyRTSInterfaceImageItem__initFields*(this: TechnologyRTSInterfaceImageItem);
BEGIN
    this.f_primitiveLongUtil := PrimitiveLongUtil__s_createPowerOfTen_1__hI(10000);
    IF jr_exc # NIL THEN RETURN END;
    this.f_LEVEL := jr_str("Level");
    IF jr_exc # NIL THEN RETURN END;
    this.f_COST := jr_str("Cost");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DOLLAR := jr_str("$");
    IF jr_exc # NIL THEN RETURN END;
    this.f_myFontProcessor := UpdateMyFontProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_costString := jm_getZeroCharArray_0__h__cCharArrayFactory(CharArrayFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_levelString := jm_getZeroCharArray_0__h__cCharArrayFactory(CharArrayFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END TechnologyRTSInterfaceImageItem__initFields;
PROCEDURE TechnologyRTSInterfaceImageItem__init_6__pTOITOO*(this: TechnologyRTSInterfaceImageItem; l_label: Object; l_img: Object; l_layout: INTEGER; l_altText: Object; l_basicColor: Object; l_rtsInterface: Object);
BEGIN
        ABCustomImageItem__init_6__hTOITOI(this, l_label, l_img, l_layout, l_altText, l_basicColor, 0);
        IF jr_exc # NIL THEN RETURN END;
        TechnologyRTSInterfaceImageItem__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_rtsInterface := l_rtsInterface;
        TechnologyRTSInterfaceImageItem__u_update_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END TechnologyRTSInterfaceImageItem__init_6__pTOITOO;
PROCEDURE TechnologyRTSInterfaceImageItem__new_6__pTOITOO*(l_label: Object; l_img: Object; l_layout: INTEGER; l_altText: Object; l_basicColor: Object; l_rtsInterface: Object): Object;
  VAR this: TechnologyRTSInterfaceImageItem;
BEGIN
    TechnologyRTSInterfaceImageItem__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TechnologyRTSInterfaceImageItem__init_6__pTOITOO(this, l_label, l_img, l_layout, l_altText, l_basicColor, l_rtsInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TechnologyRTSInterfaceImageItem__new_6__pTOITOO;
PROCEDURE (VAR this: TechnologyRTSInterfaceImageItemDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
    l_fontHeight: INTEGER;
    l_imageHeight: INTEGER;
    l_image: Object;
BEGIN
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        l_fontHeight := jm_getHeight_0__h__cFont(l_font);
        IF jr_exc # NIL THEN RETURN END;
        l_imageHeight := 0;
        l_image := TechnologyRTSInterfaceImageItem__u_getImage_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_image # NullImage__sget_NULL_IMAGE()) THEN
            l_imageHeight := jm_getHeight_0__h__cImage(l_image);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_adjustedCostLabelY := (((-this.f_yOffset) + l_imageHeight) - ((3 * l_fontHeight)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_adjustedCostY := (((-this.f_yOffset) + l_imageHeight) - ((2 * l_fontHeight)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_adjustedCostX := (2 + ((jm_length_0__h__cString(this.f_DOLLAR) * ((l_fontHeight - 1)))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_adjustedLevelY := (((-this.f_yOffset) + l_imageHeight) - l_fontHeight);
        IF jr_exc # NIL THEN RETURN END;
        this.f_adjustedLevelX := (2 + ((jm_length_0__h__cString(this.f_LEVEL) * ((l_fontHeight - 1)))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := MyFontProcessor__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: TechnologyRTSInterfaceImageItemDesc) m_getRtsInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_rtsInterface;
    RETURN NIL;
END m_getRtsInterface_0__p_rO;
PROCEDURE (VAR this: TechnologyRTSInterfaceImageItemDesc) m_update_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_costString := jm_getCharArray_1__hI__cPrimitiveLongUtil(this.f_primitiveLongUtil, jm_getUpgradeCost_0__h__cRTSInterface(TechnologyRTSInterfaceImageItem__u_getRtsInterface_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_levelString := jm_getCharArray_1__hI__cPrimitiveLongUtil(this.f_primitiveLongUtil, jm_getLevel_0__h__cRTSInterface(TechnologyRTSInterfaceImageItem__u_getRtsInterface_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: TechnologyRTSInterfaceImageItemDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
  VAR
    l_xa: INTEGER;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        TechnologyRTSInterfaceImageItem__super_paintXY_3__hOII(this.jself, l_graphics, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
        l_xa := (l_x + 2);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawString_4__hTIII__cGraphics(l_graphics, this.f_COST, l_xa, (l_y + this.f_adjustedCostLabelY), 0);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawString_4__hTIII__cGraphics(l_graphics, this.f_DOLLAR, l_xa, (l_y + this.f_adjustedCostY), 0);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawChars_6__hACIIIII__cGraphics(l_graphics, this.f_costString, 0, this.f_costLength, (l_x + this.f_adjustedCostX), (l_y + this.f_adjustedCostY), 0);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawString_4__hTIII__cGraphics(l_graphics, this.f_LEVEL, l_xa, (l_y + this.f_adjustedLevelY), 0);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawChars_6__hACIIIII__cGraphics(l_graphics, this.f_levelString, 0, this.f_levelLength, (l_x + this.f_adjustedLevelX), (l_y + this.f_adjustedLevelY), 0);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;

