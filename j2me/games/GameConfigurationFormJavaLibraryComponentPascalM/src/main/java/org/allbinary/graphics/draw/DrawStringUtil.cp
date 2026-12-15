(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.draw*)

(*jclass DrawStringUtil extends Object*)
TYPE
  DrawStringUtil* = POINTER TO DrawStringUtilDesc;
  DrawStringUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_EMPTY_STRING*: Object;
    f_anchor*: INTEGER;
  END;
VAR
  DrawStringUtil__sinit: BOOLEAN;
  DrawStringUtil__sv_instance*: Object;
PROCEDURE DrawStringUtil__sget_instance*(): Object; BEGIN DrawStringUtil__clinit(); RETURN DrawStringUtil__sv_instance END DrawStringUtil__sget_instance;
PROCEDURE DrawStringUtil__sset_instance*(v: Object): Object; BEGIN DrawStringUtil__clinit(); DrawStringUtil__sv_instance := v; RETURN v END DrawStringUtil__sset_instance;
PROCEDURE DrawStringUtil__clinit*();
BEGIN
    IF DrawStringUtil__sinit THEN RETURN END;
    DrawStringUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DrawStringUtil__sv_instance := DrawStringUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DrawStringUtil__clinit;
PROCEDURE DrawStringUtil__initFields*(this: DrawStringUtil);
BEGIN
    this.f_EMPTY_STRING := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_anchor := Anchor__sget_TOP_LEFT();
    IF jr_exc # NIL THEN RETURN END;
END DrawStringUtil__initFields;
PROCEDURE DrawStringUtil__init_0__p*(this: DrawStringUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DrawStringUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DrawStringUtil__init_0__p;
PROCEDURE DrawStringUtil__new_0__p*(): Object;
  VAR this: DrawStringUtil;
BEGIN
    DrawStringUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DrawStringUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DrawStringUtil__new_0__p;
PROCEDURE DrawStringUtil__s_getInstance_0__p*(): Object;
BEGIN
    DrawStringUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DrawStringUtil__sget_instance();
    RETURN NIL;
END DrawStringUtil__s_getInstance_0__p;
PROCEDURE (VAR this: DrawStringUtilDesc) m_drawCenterString_6__pOTIIII_rV*(l_graphics: Object; l_string: Object; l_offset: INTEGER; l_length: INTEGER; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
  VAR
    l_width: INTEGER;
    l_e: Object;
    jres_N69061: Object;
    jexc_N69061: Object;
    jtbrk_N69061: BOOLEAN;
    jtcont_N69061: BOOLEAN;
  PROCEDURE jtry_N69061();
  BEGIN
            jm_drawSubstring_6__hTIIIII__cGraphics(l_graphics, l_string, l_offset, l_length, (l_x - l_width), l_y, this.f_anchor);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N69061;
BEGIN
        l_width := (jr_ishr(jm_substringWidth_3__hTII__cFont(jm_getFont_0__h__cGraphics(l_graphics), l_string, l_offset, l_length), 1));
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N69061 := FALSE; jtcont_N69061 := FALSE; jres_N69061 := NIL;
        jtry_N69061(); jres_N69061 := jr_takeExc();
        IF jres_N69061 # NIL THEN
            jexc_N69061 := jr_excObj(jres_N69061);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N69061) THEN
                l_e := jexc_N69061;
            PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Exception: stringLength: ")), jm_length_0__h__cString(l_string)), jr_str(" offset: ")), l_offset), jr_str(" currentLength: ")), l_length)), this.jself, jr_str("drawCenterString"));
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N69061);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_drawCenterString_6__pOTIIII_rV;
PROCEDURE (VAR this: DrawStringUtilDesc) m_drawCenterStrings_6__pOATIIII_rV*(l_graphics: Object; l_stringArray: JObjArray; l_maxWidth: INTEGER; l_charHeight: INTEGER; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
  VAR
    l_extraLines: INTEGER;
    l_string: Object;
    l_width: INTEGER;
    l_minTotalLines: INTEGER;
    l_linePortion: INTEGER;
    l_offset: INTEGER;
    l_currentLength: INTEGER;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_extraLines := 0;
        l_index := 0;
        WHILE (l_index < jr_alen(l_stringArray)) DO
            IF jr_exc # NIL THEN RETURN END;
            l_string := l_stringArray.a[l_index];
            IF (l_string # this.f_EMPTY_STRING) THEN
                l_width := jm_stringWidth_1__hT__cFont(jm_getFont_0__h__cGraphics(l_graphics), l_string);
                IF jr_exc # NIL THEN RETURN END;
                l_minTotalLines := 1;
                IF (l_width > l_maxWidth) THEN
                    l_minTotalLines := ((jr_idiv(l_width, l_maxWidth)) + 1);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_linePortion := jr_idiv(jm_length_0__h__cString(l_string), l_minTotalLines);
                IF jr_exc # NIL THEN RETURN END;
                l_offset := 0;
                l_currentLength := l_linePortion;
                l_size := jm_length_0__h__cString(l_string);
                IF jr_exc # NIL THEN RETURN END;
                WHILE (l_offset < l_size) DO
                    IF jr_exc # NIL THEN RETURN END;
                    IF ((l_offset + l_currentLength) > l_size) THEN
                        l_currentLength := (l_size - l_offset);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    IF ((l_offset + l_currentLength) # l_size) THEN
                        WHILE ((l_currentLength > 0) & (jm_charAt_1__hI__cString(l_stringArray.a[l_index], (l_offset + l_currentLength)) # 32)) DO
                            IF jr_exc # NIL THEN RETURN END;
                            l_currentLength := l_currentLength - 1;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        IF (l_currentLength <= 4) THEN
                            l_currentLength := l_linePortion;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    DrawStringUtil__u_drawCenterString_6__hOTIIII(this.jself, l_graphics, l_string, l_offset, l_currentLength, l_x, (l_y + ((((l_index + jr_postincI(l_extraLines))) * l_charHeight))));
                    IF jr_exc # NIL THEN RETURN END;
                    l_offset := (l_offset + l_currentLength);
                    IF jr_exc # NIL THEN RETURN END;
                    l_currentLength := l_linePortion;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_extraLines := l_extraLines - 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_drawCenterStrings_6__pOATIIII_rV;

