(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.draw*)

(*jclass CanvasDrawLineString extends Object implements UpdateMyFontInterface*)
TYPE
  CanvasDrawLineString* = POINTER TO CanvasDrawLineStringDesc;
  CanvasDrawLineStringDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_drawStringUtil*: Object;
    f_myFontProcessor*: Object;
    f_x*: INTEGER;
    f_y*: INTEGER;
    f_fontHeight*: INTEGER;
  END;
VAR
  CanvasDrawLineString__sinit: BOOLEAN;
  CanvasDrawLineString__sv_NULL_CANVAS_DRAW_LINE_STRING*: Object;
PROCEDURE CanvasDrawLineString__sget_NULL_CANVAS_DRAW_LINE_STRING*(): Object; BEGIN CanvasDrawLineString__clinit(); RETURN CanvasDrawLineString__sv_NULL_CANVAS_DRAW_LINE_STRING END CanvasDrawLineString__sget_NULL_CANVAS_DRAW_LINE_STRING;
PROCEDURE CanvasDrawLineString__sset_NULL_CANVAS_DRAW_LINE_STRING*(v: Object): Object; BEGIN CanvasDrawLineString__clinit(); CanvasDrawLineString__sv_NULL_CANVAS_DRAW_LINE_STRING := v; RETURN v END CanvasDrawLineString__sset_NULL_CANVAS_DRAW_LINE_STRING;
PROCEDURE CanvasDrawLineString__clinit*();
BEGIN
    IF CanvasDrawLineString__sinit THEN RETURN END;
    CanvasDrawLineString__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CanvasDrawLineString__sv_NULL_CANVAS_DRAW_LINE_STRING := CanvasDrawLineString__new_2__hII(0, 0);
    IF jr_exc # NIL THEN RETURN END;
END CanvasDrawLineString__clinit;
PROCEDURE CanvasDrawLineString__initFields*(this: CanvasDrawLineString);
BEGIN
    this.f_drawStringUtil := DrawStringUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_myFontProcessor := UpdateMyFontProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_fontHeight := 0;
END CanvasDrawLineString__initFields;
PROCEDURE CanvasDrawLineString__init_2__pII*(this: CanvasDrawLineString; l_x: INTEGER; l_y: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CanvasDrawLineString__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_x := l_x;
        this.f_y := l_y;
END CanvasDrawLineString__init_2__pII;
PROCEDURE CanvasDrawLineString__new_2__pII*(l_x: INTEGER; l_y: INTEGER): Object;
  VAR this: CanvasDrawLineString;
BEGIN
    CanvasDrawLineString__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CanvasDrawLineString__init_2__pII(this, l_x, l_y);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CanvasDrawLineString__new_2__pII;
PROCEDURE (VAR this: CanvasDrawLineStringDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
BEGIN
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        this.f_fontHeight := jm_getHeight_0__h__cFont(l_font);
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := MyFontProcessor__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: CanvasDrawLineStringDesc) m_paint_3__pOTI_rV*(l_graphics: Object; l_string: Object; l_line: INTEGER), EXTENSIBLE;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawCenterString_6__hOTIIII__cDrawStringUtil(this.f_drawStringUtil, l_graphics, l_string, 0, jm_length_0__h__cString(l_string), this.f_x, (this.f_y + ((l_line * this.f_fontHeight))));
        IF jr_exc # NIL THEN RETURN END;
END m_paint_3__pOTI_rV;

