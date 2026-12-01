(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.hud.basic*)

(*jclass NumberStringHud extends BasicHud implements PaintableInterface*)
TYPE
  NumberStringHud* = POINTER TO NumberStringHudDesc;
  NumberStringHudDesc* = EXTENSIBLE RECORD (BasicHudDesc)
    f_primitiveLongUtil*: Object;
    f_prependString*: Object;
    f_PREPEND_STRING*: JIntArray;
    f_value*: INTEGER;
    f_max*: INTEGER;
    f_offset*: INTEGER;
    f_valueString*: JIntArray;
    f_valueTotalDigits*: INTEGER;
  END;
VAR
  NumberStringHud__sinit: BOOLEAN;
PROCEDURE NumberStringHud__clinit*();
BEGIN
    IF NumberStringHud__sinit THEN RETURN END;
    NumberStringHud__sinit := TRUE;
    BasicHud__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NumberStringHud__clinit;
PROCEDURE NumberStringHud__initFields*(this: NumberStringHud);
BEGIN
END NumberStringHud__initFields;
PROCEDURE NumberStringHud__init_6__pTIIIIO*(this: NumberStringHud; l_prependString: Object; l_max: INTEGER; l_location: INTEGER; l_direction: INTEGER; l_bufferZone: INTEGER; l_basicColor: Object);
BEGIN
        BasicHud__init_4__hIIIO(this, l_location, l_direction, l_bufferZone, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        NumberStringHud__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_prependString := l_prependString;
        this.f_PREPEND_STRING := jm_toCharArray_0__h__cString(l_prependString);
        IF jr_exc # NIL THEN RETURN END;
        this.f_valueString := jr_toIntArray(jr_elemObjArray(jgetf_NUMBER_CHAR_ARRAYS__cPrimitiveLongSingleton(PrimitiveLongSingleton__s_getInstance_0__h()), 0));
        IF jr_exc # NIL THEN RETURN END;
        this.f_primitiveLongUtil := PrimitiveLongUtil__s_createPowerOfTen_1__hI((l_max + 1));
        IF jr_exc # NIL THEN RETURN END;
        this.f_max := l_max;
        this.f_value := 0;
        IF (l_direction = 0) THEN
            jr_throw(RuntimeException__new_1__hT(jgetf_DIRECTION_EXCEPTION__cBasicHudFactory(BasicHudFactory__s_getInstance_0__h())));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END NumberStringHud__init_6__pTIIIIO;
PROCEDURE NumberStringHud__new_6__pTIIIIO*(l_prependString: Object; l_max: INTEGER; l_location: INTEGER; l_direction: INTEGER; l_bufferZone: INTEGER; l_basicColor: Object): Object;
  VAR this: NumberStringHud;
BEGIN
    NumberStringHud__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NumberStringHud__init_6__pTIIIIO(this, l_prependString, l_max, l_location, l_direction, l_bufferZone, l_basicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NumberStringHud__new_6__pTIIIIO;
PROCEDURE (VAR this: NumberStringHudDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
BEGIN
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        this.f_offset := (jm_stringWidth_1__hT__cFont(l_font, this.f_prependString) + MyFontProcessor__s_defaultCharWidth_1__hO(l_font));
        IF jr_exc # NIL THEN RETURN END;
        NumberStringHud__super_updateMeasurement_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: NumberStringHudDesc) m_get_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_value;
    RETURN 0;
END m_get_0__p_rI;
PROCEDURE (VAR this: NumberStringHudDesc) m_add_1__pI_rV*(l_value: INTEGER), EXTENSIBLE;
BEGIN
        NumberStringHud__u_set_1__hI(this.jself, (this.f_value + l_value));
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pI_rV;
PROCEDURE (VAR this: NumberStringHudDesc) m_set_1__pI_rV*(l_value: INTEGER), EXTENSIBLE;
BEGIN
        this.f_value := l_value;
        IF (this.f_value > this.f_max) THEN
            this.f_value := 0;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_valueString := jm_getCharArray_1__hI__cPrimitiveLongUtil(this.f_primitiveLongUtil, this.f_value);
        IF jr_exc # NIL THEN RETURN END;
        this.f_valueTotalDigits := jm_getCurrentTotalDigits_0__h__cPrimitiveLongUtil(this.f_primitiveLongUtil);
        IF jr_exc # NIL THEN RETURN END;
END m_set_1__pI_rV;
PROCEDURE (VAR this: NumberStringHudDesc) m_reduce_1__pI_rV*(l_value: INTEGER), EXTENSIBLE;
BEGIN
        NumberStringHud__u_set_1__hI(this.jself, (this.f_value - l_value));
        IF jr_exc # NIL THEN RETURN END;
END m_reduce_1__pI_rV;
PROCEDURE (VAR this: NumberStringHudDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        NumberStringHud__super_paintDX_8__hOACIIACIII(this.jself, l_graphics, this.f_PREPEND_STRING, 0, jr_alen(this.f_PREPEND_STRING), this.f_valueString, 0, this.f_valueTotalDigits, this.f_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: NumberStringHudDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
  VAR
    l_charArray: JIntArray;
    l_len: INTEGER;
    l_charArray2: JIntArray;
    l_len2: INTEGER;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        l_charArray := this.f_PREPEND_STRING;
        l_len := jr_alen(this.f_PREPEND_STRING);
        IF jr_exc # NIL THEN RETURN END;
        l_charArray2 := this.f_valueString;
        l_len2 := this.f_valueTotalDigits;
        jm_setBasicColorP_2__hOO__cBasicColorSetUtil(this.f_basicSetColorUtil, l_graphics, NumberStringHud__u_getBasicColorP_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_drawChars_6__hACIIIII__cGraphics(l_graphics, l_charArray, 0, l_len, l_x, l_y, 0);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawChars_6__hACIIIII__cGraphics(l_graphics, l_charArray2, 0, l_len2, (l_x - this.f_offset), l_y, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: NumberStringHudDesc) m_paintThreed_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paintThreed_1__pO_rV;

