(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.paint*)

(*jclass PressStartMenuPaintable extends Paintable implements UpdateMyFontInterface*)
TYPE
  PressStartMenuPaintable* = POINTER TO PressStartMenuPaintableDesc;
  PressStartMenuPaintableDesc* = EXTENSIBLE RECORD (PaintableDesc)
    f_displayInfo*: Object;
    f_PRESS_START*: Object;
    f_KEY_START*: Object;
    f_MENU_START*: Object;
    f_myFontProcessor*: Object;
    f_startString*: Object;
    f_timeDelayHelper*: Object;
    f_flash*: BOOLEAN;
    f_anchor*: INTEGER;
    f_beginWidth*: INTEGER;
    f_line*: INTEGER;
  END;
VAR
  PressStartMenuPaintable__sinit: BOOLEAN;
PROCEDURE PressStartMenuPaintable__clinit*();
BEGIN
    IF PressStartMenuPaintable__sinit THEN RETURN END;
    PressStartMenuPaintable__sinit := TRUE;
    Paintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PressStartMenuPaintable__clinit;
PROCEDURE PressStartMenuPaintable__initFields*(this: PressStartMenuPaintable);
BEGIN
    this.f_displayInfo := DisplayInfoSingleton__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_PRESS_START := jr_str("Press Screen To Start");
    IF jr_exc # NIL THEN RETURN END;
    this.f_KEY_START := jr_str("Press or Click F2 To Begin");
    IF jr_exc # NIL THEN RETURN END;
    this.f_MENU_START := jr_str("Press Start From The Menu To Begin");
    IF jr_exc # NIL THEN RETURN END;
    this.f_myFontProcessor := UpdateMyFontProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_startString := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_timeDelayHelper := TimeDelayHelper__new_1__hI(1100);
    IF jr_exc # NIL THEN RETURN END;
    this.f_anchor := Anchor__sget_TOP_LEFT();
    IF jr_exc # NIL THEN RETURN END;
END PressStartMenuPaintable__initFields;
PROCEDURE PressStartMenuPaintable__init_0__p*(this: PressStartMenuPaintable);
BEGIN
    Paintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PressStartMenuPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_isTouch_0__h__cTouchScreenFactory(TouchScreenFactory__s_getInstance_0__h()) THEN
            this.f_startString := this.f_PRESS_START;
        ELSIF AppletUtil__s_isAppletLoader_1__hO(this) THEN
            this.f_startString := this.f_KEY_START;
        ELSE
            this.f_startString := this.f_MENU_START;
        END;
        IF jr_exc # NIL THEN RETURN END;
END PressStartMenuPaintable__init_0__p;
PROCEDURE PressStartMenuPaintable__new_0__p*(): Object;
  VAR this: PressStartMenuPaintable;
BEGIN
    PressStartMenuPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PressStartMenuPaintable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PressStartMenuPaintable__new_0__p;
PROCEDURE (VAR this: PressStartMenuPaintableDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
BEGIN
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        this.f_beginWidth := (jr_ishr(jm_stringWidth_1__hT__cFont(jm_getFont_0__h__cGraphics(l_graphics), this.f_startString), 1));
        IF jr_exc # NIL THEN RETURN END;
        this.f_line := (((4 * MyFontProcessor__s_defaultCharWidth_1__hO(l_font))) + (jr_ishr(jm_getHeight_0__h__cFont(l_font), 1)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := MyFontProcessor__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: PressStartMenuPaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        IF jm_isTimeTNT_0__h__cTimeDelayHelper(this.f_timeDelayHelper) THEN
            IF PressStartMenuPaintable__u_isFlash_0__h(this.jself) THEN
                PressStartMenuPaintable__u_setFlash_1__hZ(this.jself, FALSE);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                PressStartMenuPaintable__u_setFlash_1__hZ(this.jself, TRUE);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF PressStartMenuPaintable__u_isFlash_0__h(this.jself) THEN
            jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
            IF jr_exc # NIL THEN RETURN END;
            jm_drawString_4__hTIII__cGraphics(l_graphics, this.f_startString, (jm_getLastHalfWidth_0__h__cDisplayInfoSingleton(PressStartMenuPaintable__uget_displayInfo(this.jself)) - PressStartMenuPaintable__uget_beginWidth(this.jself)), (jm_getLastHeight_0__h__cDisplayInfoSingleton(PressStartMenuPaintable__uget_displayInfo(this.jself)) - PressStartMenuPaintable__uget_line(this.jself)), this.f_anchor);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: PressStartMenuPaintableDesc) m_setFlash_1__pZ_rV*(l_flash: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_flash := l_flash;
END m_setFlash_1__pZ_rV;
PROCEDURE (VAR this: PressStartMenuPaintableDesc) m_isFlash_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_flash;
    RETURN FALSE;
END m_isFlash_0__p_rZ;

