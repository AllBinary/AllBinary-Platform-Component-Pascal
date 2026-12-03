(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.graphics.hud*)

(*jclass BasicHud_1 extends Object implements UpdateMyFontInterface*)
TYPE
  BasicHud_1* = POINTER TO BasicHud_1Desc;
  BasicHud_1Desc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_canvasStrings*: Object;
    f_basicSetColorUtil*: Object;
    f_displayInfo*: Object;
    f_updateMyFontProcessor*: Object;
    f_myFontProcessor*: Object;
    f_location*: INTEGER;
    f_direction*: INTEGER;
    f_bufferZone*: INTEGER;
    f_hudGraphicsPosition*: Object;
    f_x*: INTEGER;
    f_y*: INTEGER;
    f_basicColor*: Object;
    f_color*: INTEGER;
    f_updateMaxWidth*: INTEGER;
    f_updateMaxHeight*: INTEGER;
    f_offsetY*: INTEGER;
  END;
VAR
  BasicHud_1__sinit: BOOLEAN;
PROCEDURE BasicHud_1__clinit*();
BEGIN
    IF BasicHud_1__sinit THEN RETURN END;
    BasicHud_1__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicHud_1__clinit;
PROCEDURE BasicHud_1__initFields*(this: BasicHud_1);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_canvasStrings := CanvasStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicSetColorUtil := BasicColorSetUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_displayInfo := DisplayInfoSingleton__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_updateMyFontProcessor := UpdateMyFontProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_myFontProcessor := this.f_updateMyFontProcessor;
    this.f_hudGraphicsPosition := HudGraphicsPosition__sget_NULL_HUD_GRAPHICS_POSITION();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicColor := jgetf_BLACK__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END BasicHud_1__initFields;
PROCEDURE BasicHud_1__init_4__pIIIO*(this: BasicHud_1; l_location: INTEGER; l_direction: INTEGER; l_bufferZone: INTEGER; l_basicColor: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicHud_1__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        BasicHud_1__u_setLocation_1__hI(this, l_location);
        IF jr_exc # NIL THEN RETURN END;
        BasicHud_1__u_setDirection_1__hI(this, l_direction);
        IF jr_exc # NIL THEN RETURN END;
        BasicHud_1__u_setBufferZone_1__hI(this, l_bufferZone);
        IF jr_exc # NIL THEN RETURN END;
        BasicHud_1__u_onDisplayChangeEvent_1__hO(this, jgetf_displayChangeEvent__cDisplayInfoSingleton(DisplayInfoSingleton__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        BasicHud_1__u_setBasicColorP_1__hO(this, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        this.f_color := jm_intValue_0__h__cBasicColor(l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
END BasicHud_1__init_4__pIIIO;
PROCEDURE BasicHud_1__new_4__pIIIO*(l_location: INTEGER; l_direction: INTEGER; l_bufferZone: INTEGER; l_basicColor: Object): Object;
  VAR this: BasicHud_1;
BEGIN
    BasicHud_1__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicHud_1__init_4__pIIIO(this, l_location, l_direction, l_bufferZone, l_basicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicHud_1__new_4__pIIIO;
PROCEDURE (VAR this: BasicHud_1Desc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N71459: Object;
    jexc_N71459: Object;
    jtbrk_N71459: BOOLEAN;
    jtcont_N71459: BOOLEAN;
  PROCEDURE jtry_N71459();
  BEGIN
            this.f_hudGraphicsPosition := BasicHud_1__u_getHudGraphicsPositionWH_4__hIIII(this.jself, jm_getLastWidth_0__h__cDisplayInfoSingleton(this.f_displayInfo), jm_getLastHeight_0__h__cDisplayInfoSingleton(this.f_displayInfo), this.f_updateMaxWidth, this.f_updateMaxHeight);
            IF jr_exc # NIL THEN RETURN END;
            this.f_x := jm_getX_0__h__cGPoint(jm_getPoint_0__h__cHudGraphicsPosition(this.f_hudGraphicsPosition));
            IF jr_exc # NIL THEN RETURN END;
            BasicHud_1__u_setY_1__hU(this.jself, jm_getY_0__h__cGPoint(jm_getPoint_0__h__cHudGraphicsPosition(this.f_hudGraphicsPosition)));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71459;
BEGIN
        jtbrk_N71459 := FALSE; jtcont_N71459 := FALSE; jres_N71459 := NIL;
        jtry_N71459(); jres_N71459 := jr_takeExc();
        IF jres_N71459 # NIL THEN
            jexc_N71459 := jr_excObj(jres_N71459);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N71459) THEN
                l_e := jexc_N71459;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_ON_DISPLAY_CHANGE_EVENT__cCanvasStrings(this.f_canvasStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N71459);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        this.f_myFontProcessor := MyFontProcessor__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: BasicHud_1Desc) m_getLocation_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_location;
    RETURN 0;
END m_getLocation_0__p_rI;
PROCEDURE (VAR this: BasicHud_1Desc) m_getDirection_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_direction;
    RETURN 0;
END m_getDirection_0__p_rI;
PROCEDURE (VAR this: BasicHud_1Desc) m_getHudGraphicsPositionWH_4__pIIII_rO*(l_width: INTEGER; l_height: INTEGER; l_maxWidth: INTEGER; l_maxHeight: INTEGER): Object, EXTENSIBLE;
  VAR
    l_x: INTEGER;
    l_y: INTEGER;
    l_anchor: INTEGER;
    l_basicHudFactory: Object;
BEGIN
        l_x := 0;
        l_y := 0;
        l_anchor := 0;
        l_basicHudFactory := BasicHudFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jgetf_BOTTOMLEFT__cBasicHudFactory(l_basicHudFactory) = BasicHud_1__u_getLocation_0__h(this.jself)) THEN
            l_x := (this.f_bufferZone + 2);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_y := ((l_height - l_maxHeight) - this.f_bufferZone);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_anchor := jr_bandI(Graphics__sget_BOTTOM(), Graphics__sget_LEFT());
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSIF (jgetf_BOTTOMRIGHT__cBasicHudFactory(l_basicHudFactory) = BasicHud_1__u_getLocation_0__h(this.jself)) THEN
            l_x := (l_width - l_maxWidth);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_y := ((l_height - l_maxHeight) - this.f_bufferZone);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_anchor := jr_bandI(Graphics__sget_BOTTOM(), Graphics__sget_RIGHT());
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSIF (jgetf_TOPLEFT__cBasicHudFactory(l_basicHudFactory) = BasicHud_1__u_getLocation_0__h(this.jself)) THEN
            l_x := (this.f_bufferZone + 2);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_y := (this.f_bufferZone + 5);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_anchor := Anchor__sget_TOP_LEFT();
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSIF (jgetf_TOPRIGHT__cBasicHudFactory(l_basicHudFactory) = BasicHud_1__u_getLocation_0__h(this.jself)) THEN
            l_x := (l_width - l_maxWidth);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_y := (this.f_bufferZone + 5);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_anchor := jr_bandI(Graphics__sget_TOP(), Graphics__sget_RIGHT());
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSIF (jgetf_TOPCENTER__cBasicHudFactory(l_basicHudFactory) = BasicHud_1__u_getLocation_0__h(this.jself)) THEN
            l_x := (jr_idiv(((l_width - l_maxWidth)), 2));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_y := (this.f_bufferZone + 5);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_anchor := jr_bandI(Graphics__sget_TOP(), Graphics__sget_HCENTER());
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSIF (jgetf_BOTTOMCENTER__cBasicHudFactory(l_basicHudFactory) = BasicHud_1__u_getLocation_0__h(this.jself)) THEN
            l_x := (jr_idiv(((l_width - l_maxWidth)), 2));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_y := ((l_height - l_maxHeight) - this.f_bufferZone);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_anchor := jr_bandI(Graphics__sget_BOTTOM(), Graphics__sget_HCENTER());
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSIF (jgetf_ABSOLUTE__cBasicHudFactory(l_basicHudFactory) = BasicHud_1__u_getLocation_0__h(this.jself)) THEN
            l_x := l_maxHeight;
            l_y := l_maxWidth;
            l_anchor := 0;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN HudGraphicsPosition__new_2__hOI(BasicHud_1__u_getPoint_2__hII(this.jself, l_x, l_y), l_anchor);
    RETURN NIL;
END m_getHudGraphicsPositionWH_4__pIIII_rO;
PROCEDURE (VAR this: BasicHud_1Desc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: BasicHud_1Desc) m_onDisplayChangeEvent_1__pO_rV*(l_displayChangeEvent: Object), EXTENSIBLE;
BEGIN
        this.f_myFontProcessor := this.f_updateMyFontProcessor;
END m_onDisplayChangeEvent_1__pO_rV;
PROCEDURE (VAR this: BasicHud_1Desc) m_getPoint_2__pII_rO*(l_x: INTEGER; l_y: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jm_createXY_2__hII__cPointFactory(PointFactory__s_getInstance_0__h(), l_x, l_y);
    RETURN NIL;
END m_getPoint_2__pII_rO;
PROCEDURE (VAR this: BasicHud_1Desc) m_getBufferZone_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_bufferZone;
    RETURN 0;
END m_getBufferZone_0__p_rI;
PROCEDURE (VAR this: BasicHud_1Desc) m_setBufferZone_1__pI_rV*(l_bufferZone: INTEGER), EXTENSIBLE;
BEGIN
        this.f_bufferZone := l_bufferZone;
END m_setBufferZone_1__pI_rV;
PROCEDURE (VAR this: BasicHud_1Desc) m_setLocation_1__pI_rV*(l_location: INTEGER), EXTENSIBLE;
BEGIN
        this.f_location := l_location;
END m_setLocation_1__pI_rV;
PROCEDURE (VAR this: BasicHud_1Desc) m_setDirection_1__pI_rV*(l_direction: INTEGER), EXTENSIBLE;
BEGIN
        this.f_direction := l_direction;
END m_setDirection_1__pI_rV;
PROCEDURE (VAR this: BasicHud_1Desc) m_getHudGraphicsPosition_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_hudGraphicsPosition;
    RETURN NIL;
END m_getHudGraphicsPosition_0__p_rO;
PROCEDURE (VAR this: BasicHud_1Desc) m_getColor_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_color;
    RETURN 0;
END m_getColor_0__p_rI;
PROCEDURE (VAR this: BasicHud_1Desc) m_getX_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_x;
    RETURN 0;
END m_getX_0__p_rI;
PROCEDURE (VAR this: BasicHud_1Desc) m_setX_1__pI_rV*(l_x: INTEGER), EXTENSIBLE;
BEGIN
        this.f_x := l_x;
END m_setX_1__pI_rV;
PROCEDURE (VAR this: BasicHud_1Desc) m_setBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
BEGIN
        this.f_basicColor := l_basicColor;
END m_setBasicColorP_1__pO_rV;
PROCEDURE (VAR this: BasicHud_1Desc) m_getBasicColorP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_basicColor;
    RETURN NIL;
END m_getBasicColorP_0__p_rO;
PROCEDURE (VAR this: BasicHud_1Desc) m_setY_1__pI_rV*(l_y: INTEGER), EXTENSIBLE;
BEGIN
        this.f_y := l_y;
END m_setY_1__pI_rV;
PROCEDURE (VAR this: BasicHud_1Desc) m_getY_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_y;
    RETURN 0;
END m_getY_0__p_rI;
PROCEDURE (VAR this: BasicHud_1Desc) m_paintSSO_4__pOTTI_rV*(l_graphics: Object; l_string: Object; l_string2: Object; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_2__hOO__cBasicColorSetUtil(this.f_basicSetColorUtil, l_graphics, BasicHud_1__u_getBasicColorP_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_drawString_4__hTIII__cGraphics(l_graphics, l_string, this.f_x, BasicHud_1__u_getY_0__h(this.jself), jm_getAnchor_0__h__cHudGraphicsPosition(this.f_hudGraphicsPosition));
        IF jr_exc # NIL THEN RETURN END;
        jm_drawString_4__hTIII__cGraphics(l_graphics, l_string2, (this.f_x + l_offset), BasicHud_1__u_getY_0__h(this.jself), jm_getAnchor_0__h__cHudGraphicsPosition(this.f_hudGraphicsPosition));
        IF jr_exc # NIL THEN RETURN END;
END m_paintSSO_4__pOTTI_rV;
PROCEDURE (VAR this: BasicHud_1Desc) m_paintSSOO_5__pOTTII_rV*(l_graphics: Object; l_string: Object; l_string2: Object; l_offset: INTEGER; l_offset2: INTEGER), EXTENSIBLE;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_setColor_1__hI__cGraphics(l_graphics, BasicHud_1__u_getColor_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_drawString_4__hTIII__cGraphics(l_graphics, l_string, (this.f_x + l_offset), BasicHud_1__u_getY_0__h(this.jself), jm_getAnchor_0__h__cHudGraphicsPosition(this.f_hudGraphicsPosition));
        IF jr_exc # NIL THEN RETURN END;
        jm_drawString_4__hTIII__cGraphics(l_graphics, l_string2, (this.f_x + l_offset2), BasicHud_1__u_getY_0__h(this.jself), jm_getAnchor_0__h__cHudGraphicsPosition(this.f_hudGraphicsPosition));
        IF jr_exc # NIL THEN RETURN END;
END m_paintSSOO_5__pOTTII_rV;
PROCEDURE (VAR this: BasicHud_1Desc) m_paintDXY_9__pOACIIACIIII_rV*(l_graphics: Object; l_charArray: JIntArray; l_offset: INTEGER; l_len: INTEGER; l_charArray2: JIntArray; l_offset2: INTEGER; l_len2: INTEGER; l_xOffset: INTEGER; l_xOffset2: INTEGER), EXTENSIBLE;
  VAR
    l_y: INTEGER;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_2__hOO__cBasicColorSetUtil(this.f_basicSetColorUtil, l_graphics, BasicHud_1__u_getBasicColorP_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_y := BasicHud_1__u_getY_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawChars_6__hACIIIII__cGraphics(l_graphics, l_charArray, l_offset, l_len, (this.f_x + l_xOffset), l_y, jm_getAnchor_0__h__cHudGraphicsPosition(this.f_hudGraphicsPosition));
        IF jr_exc # NIL THEN RETURN END;
        jm_drawChars_6__hACIIIII__cGraphics(l_graphics, l_charArray2, l_offset2, l_len2, (this.f_x + l_xOffset2), l_y, jm_getAnchor_0__h__cHudGraphicsPosition(this.f_hudGraphicsPosition));
        IF jr_exc # NIL THEN RETURN END;
END m_paintDXY_9__pOACIIACIIII_rV;
PROCEDURE (VAR this: BasicHud_1Desc) m_paintDX_8__pOACIIACIII_rV*(l_graphics: Object; l_charArray: JIntArray; l_offset: INTEGER; l_len: INTEGER; l_charArray2: JIntArray; l_offset2: INTEGER; l_len2: INTEGER; l_xOffset: INTEGER), EXTENSIBLE;
  VAR
    l_y: INTEGER;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_2__hOO__cBasicColorSetUtil(this.f_basicSetColorUtil, l_graphics, BasicHud_1__u_getBasicColorP_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_y := BasicHud_1__u_getY_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawChars_6__hACIIIII__cGraphics(l_graphics, l_charArray, l_offset, l_len, this.f_x, l_y, jm_getAnchor_0__h__cHudGraphicsPosition(this.f_hudGraphicsPosition));
        IF jr_exc # NIL THEN RETURN END;
        jm_drawChars_6__hACIIIII__cGraphics(l_graphics, l_charArray2, l_offset2, l_len2, (this.f_x + l_xOffset), l_y, jm_getAnchor_0__h__cHudGraphicsPosition(this.f_hudGraphicsPosition));
        IF jr_exc # NIL THEN RETURN END;
END m_paintDX_8__pOACIIACIII_rV;
PROCEDURE (VAR this: BasicHud_1Desc) m_paintOffsetAndLength_4__pOACII_rV*(l_graphics: Object; l_charArray: JIntArray; l_offset: INTEGER; l_len: INTEGER), EXTENSIBLE;
  VAR
    l_y: INTEGER;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_2__hOO__cBasicColorSetUtil(this.f_basicSetColorUtil, l_graphics, BasicHud_1__u_getBasicColorP_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_y := BasicHud_1__u_getY_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawChars_6__hACIIIII__cGraphics(l_graphics, l_charArray, l_offset, l_len, this.f_x, l_y, jm_getAnchor_0__h__cHudGraphicsPosition(this.f_hudGraphicsPosition));
        IF jr_exc # NIL THEN RETURN END;
END m_paintOffsetAndLength_4__pOACII_rV;
PROCEDURE (VAR this: BasicHud_1Desc) m_paintString_2__pOT_rV*(l_graphics: Object; l_string: Object), EXTENSIBLE;
  VAR
    l_y: INTEGER;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_2__hOO__cBasicColorSetUtil(this.f_basicSetColorUtil, l_graphics, BasicHud_1__u_getBasicColorP_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_y := (BasicHud_1__u_getY_0__h(this.jself) + this.f_offsetY);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawString_4__hTIII__cGraphics(l_graphics, l_string, this.f_x, l_y, jm_getAnchor_0__h__cHudGraphicsPosition(this.f_hudGraphicsPosition));
        IF jr_exc # NIL THEN RETURN END;
END m_paintString_2__pOT_rV;

