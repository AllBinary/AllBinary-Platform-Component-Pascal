(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.hud.basic*)

(*jclass VelocityWidget extends BasicHud*)
TYPE
  VelocityWidget* = POINTER TO VelocityWidgetDesc;
  VelocityWidgetDesc* = EXTENSIBLE RECORD (BasicHudDesc)
    f_KILOMETERS_PER_HOUR_STR*: JIntArray;
    f_totalChars*: INTEGER;
    f_velocity*: INTEGER;
    f_maxVelocity*: INTEGER;
    f_string*: JIntArray;
    f_totalDigits*: INTEGER;
    f_powerOfTenVelocity*: INTEGER;
    f_primitiveLongUtil*: Object;
    f_offset*: INTEGER;
    f_offset2*: INTEGER;
  END;
VAR
  VelocityWidget__sinit: BOOLEAN;
PROCEDURE VelocityWidget__clinit*();
BEGIN
    IF VelocityWidget__sinit THEN RETURN END;
    VelocityWidget__sinit := TRUE;
    BasicHud__clinit();
    IF jr_exc # NIL THEN RETURN END;
END VelocityWidget__clinit;
PROCEDURE VelocityWidget__initFields*(this: VelocityWidget);
BEGIN
    this.f_KILOMETERS_PER_HOUR_STR := jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_newIntArray(5), 0, 32), 1, 107), 2, 109), 3, 47), 4, 104);
    IF jr_exc # NIL THEN RETURN END;
    this.f_totalChars := jr_alen(this.f_KILOMETERS_PER_HOUR_STR);
    IF jr_exc # NIL THEN RETURN END;
    this.f_string := jgetf_ZERO__cPrimitiveLongSingleton(PrimitiveLongSingleton__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_totalDigits := 1;
    this.f_offset := 0;
    this.f_offset2 := 0;
END VelocityWidget__initFields;
PROCEDURE VelocityWidget__init_4__pIIIO*(this: VelocityWidget; l_powerOfTenVelocity: INTEGER; l_location: INTEGER; l_direction: INTEGER; l_basicColor: Object);
BEGIN
        BasicHud__init_4__hIIIO(this, l_location, l_direction, 2, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        VelocityWidget__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_powerOfTenVelocity := l_powerOfTenVelocity;
        this.f_maxVelocity := l_powerOfTenVelocity;
        this.f_velocity := 0;
        this.f_primitiveLongUtil := PrimitiveLongUtil__s_createPowerOfTen_1__hI(l_powerOfTenVelocity);
        IF jr_exc # NIL THEN RETURN END;
        this.f_updateMaxHeight := 14;
END VelocityWidget__init_4__pIIIO;
PROCEDURE VelocityWidget__new_4__pIIIO*(l_powerOfTenVelocity: INTEGER; l_location: INTEGER; l_direction: INTEGER; l_basicColor: Object): Object;
  VAR this: VelocityWidget;
BEGIN
    VelocityWidget__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    VelocityWidget__init_4__pIIIO(this, l_powerOfTenVelocity, l_location, l_direction, l_basicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END VelocityWidget__new_4__pIIIO;
PROCEDURE (VAR this: VelocityWidgetDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
BEGIN
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        this.f_updateMaxWidth := (jm_getSize_0__h__cFont(l_font) * (((5 + jm_getTotalDigits_1__hI__cMathUtil(MathUtil__s_getInstance_0__h(), this.f_powerOfTenVelocity)) + 1)));
        IF jr_exc # NIL THEN RETURN END;
        VelocityWidget__super_updateMeasurement_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        this.f_offset := (MyFontProcessor__s_defaultStringWidth_2__hOI(l_font, jm_getMaxDigits_0__h__cPrimitiveLongUtil(this.f_primitiveLongUtil)) + MyFontProcessor__s_defaultStringWidth_2__hOI(l_font, 2));
        IF jr_exc # NIL THEN RETURN END;
        this.f_offset2 := ((this.f_offset - MyFontProcessor__s_defaultStringWidth_2__hOI(l_font, this.f_totalDigits)) - MyFontProcessor__s_defaultStringWidth_2__hOI(l_font, 2));
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: VelocityWidgetDesc) m_get_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_velocity;
    RETURN 0;
END m_get_0__p_rI;
PROCEDURE (VAR this: VelocityWidgetDesc) m_add_1__pI_rV*(l_value: INTEGER), EXTENSIBLE;
BEGIN
        VelocityWidget__u_set_1__hI(this.jself, (this.f_velocity + l_value));
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pI_rV;
PROCEDURE (VAR this: VelocityWidgetDesc) m_set_1__pI_rV*(l_value: INTEGER), EXTENSIBLE;
  VAR
    l_lastVelocity: INTEGER;
BEGIN
        l_lastVelocity := this.f_velocity;
        this.f_velocity := l_value;
        IF (this.f_velocity > this.f_maxVelocity) THEN
            this.f_velocity := 0;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (l_lastVelocity # this.f_velocity) THEN
            this.f_string := jm_getCharArray_1__hI__cPrimitiveLongUtil(this.f_primitiveLongUtil, (this.f_velocity * 18));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isAnyThreed_0__h__cOpenGLFeatureUtil(OpenGLFeatureUtil__s_getInstance_0__h()) THEN
                this.f_totalDigits := (jm_getCurrentTotalDigits_0__h__cPrimitiveLongUtil(this.f_primitiveLongUtil) + 1);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                this.f_totalDigits := jm_getCurrentTotalDigits_0__h__cPrimitiveLongUtil(this.f_primitiveLongUtil);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            this.f_myFontProcessor := this.f_updateMyFontProcessor;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_set_1__pI_rV;
PROCEDURE (VAR this: VelocityWidgetDesc) m_reduce_1__pI_rV*(l_value: INTEGER), EXTENSIBLE;
BEGIN
        VelocityWidget__u_set_1__hI(this.jself, (this.f_velocity - l_value));
        IF jr_exc # NIL THEN RETURN END;
END m_reduce_1__pI_rV;
PROCEDURE (VAR this: VelocityWidgetDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        VelocityWidget__super_paintDXY_9__hOACIIACIIII(this.jself, l_graphics, this.f_string, 0, this.f_totalDigits, this.f_KILOMETERS_PER_HOUR_STR, 0, this.f_totalChars, this.f_offset2, this.f_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

