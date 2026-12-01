(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media*)

(*jclass AllBinaryVisualDebugVibration extends AllBinaryVibrationME implements UpdateMyFontInterface*)
TYPE
  AllBinaryVisualDebugVibration* = POINTER TO AllBinaryVisualDebugVibrationDesc;
  AllBinaryVisualDebugVibrationDesc* = EXTENSIBLE RECORD (AllBinaryVibrationMEDesc)
    f_displayInfoSingleton*: Object;
    f_timeDelayHelper*: Object;
    f_VIBRATING*: Object;
    f_myFontProcessor*: Object;
    f_anchor*: INTEGER;
    f_width*: INTEGER;
  END;
VAR
  AllBinaryVisualDebugVibration__sinit: BOOLEAN;
PROCEDURE AllBinaryVisualDebugVibration__clinit*();
BEGIN
    IF AllBinaryVisualDebugVibration__sinit THEN RETURN END;
    AllBinaryVisualDebugVibration__sinit := TRUE;
    AllBinaryVibrationME__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryVisualDebugVibration__clinit;
PROCEDURE AllBinaryVisualDebugVibration__initFields*(this: AllBinaryVisualDebugVibration);
BEGIN
    this.f_displayInfoSingleton := DisplayInfoSingleton__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_timeDelayHelper := TimeDelayHelper__new_1__hI(Integer__sget_MAX_VALUE());
    IF jr_exc # NIL THEN RETURN END;
    this.f_VIBRATING := jr_str("Vibrating");
    IF jr_exc # NIL THEN RETURN END;
    this.f_myFontProcessor := UpdateMyFontProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_anchor := Anchor__sget_TOP_LEFT();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryVisualDebugVibration__initFields;
PROCEDURE AllBinaryVisualDebugVibration__init_0__p*(this: AllBinaryVisualDebugVibration);
BEGIN
    AllBinaryVibrationME__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryVisualDebugVibration__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryVisualDebugVibration__init_0__p;
PROCEDURE AllBinaryVisualDebugVibration__new_0__p*(): Object;
  VAR this: AllBinaryVisualDebugVibration;
BEGIN
    AllBinaryVisualDebugVibration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryVisualDebugVibration__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryVisualDebugVibration__new_0__p;
PROCEDURE (VAR this: AllBinaryVisualDebugVibrationDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
BEGIN
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        this.f_width := jm_stringWidth_1__hT__cFont(l_font, this.f_VIBRATING);
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := MyFontProcessor__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: AllBinaryVisualDebugVibrationDesc) m_vibrate_3__pIII_rV*(l_duration: INTEGER; l_type: INTEGER; l_volume: INTEGER), EXTENSIBLE;
BEGIN
        jr_setget(jgetf_delay__cTimeDelayHelper(this.f_timeDelayHelper), l_duration);
        IF jr_exc # NIL THEN RETURN END;
END m_vibrate_3__pIII_rV;
PROCEDURE (VAR this: AllBinaryVisualDebugVibrationDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        IF jm_isTimeTNT_0__h__cTimeDelayHelper(this.f_timeDelayHelper) THEN
            jr_setget(jgetf_delay__cTimeDelayHelper(this.f_timeDelayHelper), Integer__sget_MAX_VALUE());
            IF jr_exc # NIL THEN RETURN END;
            jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
            IF jr_exc # NIL THEN RETURN END;
            jm_drawString_4__hTIII__cGraphics(l_graphics, this.f_VIBRATING, (jm_getLastHalfWidth_0__h__cDisplayInfoSingleton(this.f_displayInfoSingleton) - (jr_ishr(AllBinaryVisualDebugVibration__uget_width(this.jself), 1))), 0, this.f_anchor);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

