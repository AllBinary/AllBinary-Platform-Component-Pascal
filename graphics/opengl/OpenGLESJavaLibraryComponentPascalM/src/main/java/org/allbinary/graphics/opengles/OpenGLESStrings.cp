(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles*)

(*jclass OpenGLESStrings extends Object*)
TYPE
  OpenGLESStrings* = POINTER TO OpenGLESStringsDesc;
  OpenGLESStringsDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  OpenGLESStrings__sinit: BOOLEAN;
PROCEDURE OpenGLESStrings__clinit*();
BEGIN
    IF OpenGLESStrings__sinit THEN RETURN END;
    OpenGLESStrings__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESStrings__clinit;
PROCEDURE OpenGLESStrings__initFields*(this: OpenGLESStrings);
BEGIN
END OpenGLESStrings__initFields;
PROCEDURE OpenGLESStrings__init_0__p*(this: OpenGLESStrings);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLESStrings__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESStrings__init_0__p;
PROCEDURE OpenGLESStrings__new_0__p*(): Object;
  VAR this: OpenGLESStrings;
BEGIN
    OpenGLESStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLESStrings__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLESStrings__new_0__p;
PROCEDURE (VAR this: OpenGLESStringsDesc) m_set_1__pO_rV*(l_gl: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_set_1__pO_rV;
PROCEDURE (VAR this: OpenGLESStringsDesc) m_initFont_3__pOII_rV*(l_gl: Object; l_width: INTEGER; l_height: INTEGER), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_initFont_3__pOII_rV;
PROCEDURE (VAR this: OpenGLESStringsDesc) m_update_3__pOII_rV*(l_gl: Object; l_width: INTEGER; l_height: INTEGER), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_update_3__pOII_rV;
PROCEDURE (VAR this: OpenGLESStringsDesc) m_drawChar_6__pOOCIII_rV*(l_gl: Object; l_graphics: Object; l_character: INTEGER; l_x: INTEGER; l_y: INTEGER; l_anchor: INTEGER), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_drawChar_6__pOOCIII_rV;
PROCEDURE (VAR this: OpenGLESStringsDesc) m_drawChars_8__pOOACIIIII_rV*(l_gl: Object; l_graphics: Object; l_data: JIntArray; l_offset: INTEGER; l_length: INTEGER; l_x: INTEGER; l_y: INTEGER; l_anchor: INTEGER), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_drawChars_8__pOOACIIIII_rV;
PROCEDURE (VAR this: OpenGLESStringsDesc) m_drawString_6__pOOTIII_rV*(l_gl: Object; l_graphics: Object; l_string: Object; l_x: INTEGER; l_y: INTEGER; l_anchor: INTEGER), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_drawString_6__pOOTIII_rV;
PROCEDURE (VAR this: OpenGLESStringsDesc) m_drawSubstring_8__pOOTIIIII_rV*(l_gl: Object; l_graphics: Object; l_string: Object; l_offset: INTEGER; l_len: INTEGER; l_x: INTEGER; l_y: INTEGER; l_anchor: INTEGER), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_drawSubstring_8__pOOTIIIII_rV;
PROCEDURE (VAR this: OpenGLESStringsDesc) m_charWidth_1__pC_rI*(l_ch: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_charWidth_1__pC_rI;
PROCEDURE (VAR this: OpenGLESStringsDesc) m_charsWidth_3__pACII_rI*(l_ch_j1: JIntArray; l_offset: INTEGER; l_length: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_charsWidth_3__pACII_rI;
PROCEDURE (VAR this: OpenGLESStringsDesc) m_stringWidth_1__pT_rI*(l_string: Object): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_stringWidth_1__pT_rI;
PROCEDURE (VAR this: OpenGLESStringsDesc) m_stringWidth_3__pTII_rI*(l_string: Object; l_offset: INTEGER; l_len: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_stringWidth_3__pTII_rI;

