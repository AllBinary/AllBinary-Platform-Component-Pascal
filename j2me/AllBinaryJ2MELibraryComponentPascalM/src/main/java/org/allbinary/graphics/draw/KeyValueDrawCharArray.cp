(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.draw*)

(*jclass KeyValueDrawCharArray extends Object implements UpdateMyFontInterface*)
TYPE
  KeyValueDrawCharArray* = POINTER TO KeyValueDrawCharArrayDesc;
  KeyValueDrawCharArrayDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_myFontProcessor*: Object;
    f_LABEL*: Object;
    f_labelX*: INTEGER;
    f_valueX*: INTEGER;
    f_value*: JIntArray;
    f_len*: INTEGER;
  END;
VAR
  KeyValueDrawCharArray__sinit: BOOLEAN;
PROCEDURE KeyValueDrawCharArray__clinit*();
BEGIN
    IF KeyValueDrawCharArray__sinit THEN RETURN END;
    KeyValueDrawCharArray__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END KeyValueDrawCharArray__clinit;
PROCEDURE KeyValueDrawCharArray__initFields*(this: KeyValueDrawCharArray);
BEGIN
    this.f_myFontProcessor := UpdateMyFontProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_value := jm_getZeroCharArray_0__h__cCharArrayFactory(CharArrayFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END KeyValueDrawCharArray__initFields;
PROCEDURE KeyValueDrawCharArray__init_2__pTI*(this: KeyValueDrawCharArray; l_label: Object; l_x: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    KeyValueDrawCharArray__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_LABEL := l_label;
        this.f_labelX := l_x;
END KeyValueDrawCharArray__init_2__pTI;
PROCEDURE KeyValueDrawCharArray__new_2__pTI*(l_label: Object; l_x: INTEGER): Object;
  VAR this: KeyValueDrawCharArray;
BEGIN
    KeyValueDrawCharArray__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    KeyValueDrawCharArray__init_2__pTI(this, l_label, l_x);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END KeyValueDrawCharArray__new_2__pTI;
PROCEDURE (VAR this: KeyValueDrawCharArrayDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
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
PROCEDURE (VAR this: KeyValueDrawCharArrayDesc) m_paint_2__pOI_rV*(l_graphics: Object; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawString_4__hTIII__cGraphics(l_graphics, this.f_LABEL, this.f_labelX, l_y, 0);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawChars_6__hACIIIII__cGraphics(l_graphics, this.f_value, 0, this.f_len, this.f_valueX, l_y, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_2__pOI_rV;
PROCEDURE (VAR this: KeyValueDrawCharArrayDesc) m_update_2__pACI_rV*(l_value: JIntArray; l_len: INTEGER), EXTENSIBLE;
BEGIN
        this.f_value := l_value;
        this.f_len := l_len;
END m_update_2__pACI_rV;

