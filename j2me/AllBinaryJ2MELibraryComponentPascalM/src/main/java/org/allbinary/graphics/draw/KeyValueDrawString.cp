(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.draw*)

(*jclass KeyValueDrawString extends Object implements UpdateMyFontInterface*)
TYPE
  KeyValueDrawString* = POINTER TO KeyValueDrawStringDesc;
  KeyValueDrawStringDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_myFontProcessor*: Object;
    f_LABEL*: Object;
    f_labelX*: INTEGER;
    f_valueX*: INTEGER;
    f_value*: Object;
  END;
VAR
  KeyValueDrawString__sinit: BOOLEAN;
PROCEDURE KeyValueDrawString__clinit*();
BEGIN
    IF KeyValueDrawString__sinit THEN RETURN END;
    KeyValueDrawString__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END KeyValueDrawString__clinit;
PROCEDURE KeyValueDrawString__initFields*(this: KeyValueDrawString);
BEGIN
    this.f_myFontProcessor := UpdateMyFontProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_value := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END KeyValueDrawString__initFields;
PROCEDURE KeyValueDrawString__init_2__pTI*(this: KeyValueDrawString; l_label: Object; l_x: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    KeyValueDrawString__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_LABEL := l_label;
        this.f_labelX := l_x;
END KeyValueDrawString__init_2__pTI;
PROCEDURE KeyValueDrawString__new_2__pTI*(l_label: Object; l_x: INTEGER): Object;
  VAR this: KeyValueDrawString;
BEGIN
    KeyValueDrawString__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    KeyValueDrawString__init_2__pTI(this, l_label, l_x);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END KeyValueDrawString__new_2__pTI;
PROCEDURE (VAR this: KeyValueDrawStringDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_labelWidth: INTEGER;
BEGIN
        l_labelWidth := (jm_stringWidth_1__hT__cFont(jm_getFont_0__h__cGraphics(l_graphics), this.f_LABEL) - jm_length_0__h__cString(this.f_LABEL));
        IF jr_exc # NIL THEN RETURN END;
        this.f_valueX := (l_labelWidth + this.f_labelX);
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := MyFontProcessor__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: KeyValueDrawStringDesc) m_paint_2__pOI_rV*(l_graphics: Object; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawString_4__hTIII__cGraphics(l_graphics, this.f_LABEL, this.f_labelX, l_y, 0);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawString_4__hTIII__cGraphics(l_graphics, this.f_value, this.f_valueX, l_y, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_2__pOI_rV;
PROCEDURE (VAR this: KeyValueDrawStringDesc) m_update_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_value := l_value;
END m_update_1__pT_rV;

