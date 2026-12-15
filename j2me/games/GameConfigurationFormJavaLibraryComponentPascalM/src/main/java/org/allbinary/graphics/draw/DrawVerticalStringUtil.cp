(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.draw*)

(*jclass DrawVerticalStringUtil extends Object*)
TYPE
  DrawVerticalStringUtil* = POINTER TO DrawVerticalStringUtilDesc;
  DrawVerticalStringUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_EMPTY_STRING*: Object;
    f_anchor*: INTEGER;
    f_charHeight*: INTEGER;
    f_offsetY*: INTEGER;
    f_offsetXArray*: JIntArray;
  END;
VAR
  DrawVerticalStringUtil__sinit: BOOLEAN;
  DrawVerticalStringUtil__sv_instance*: Object;
PROCEDURE DrawVerticalStringUtil__sget_instance*(): Object; BEGIN DrawVerticalStringUtil__clinit(); RETURN DrawVerticalStringUtil__sv_instance END DrawVerticalStringUtil__sget_instance;
PROCEDURE DrawVerticalStringUtil__sset_instance*(v: Object): Object; BEGIN DrawVerticalStringUtil__clinit(); DrawVerticalStringUtil__sv_instance := v; RETURN v END DrawVerticalStringUtil__sset_instance;
PROCEDURE DrawVerticalStringUtil__clinit*();
BEGIN
    IF DrawVerticalStringUtil__sinit THEN RETURN END;
    DrawVerticalStringUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DrawVerticalStringUtil__sv_instance := DrawVerticalStringUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DrawVerticalStringUtil__clinit;
PROCEDURE DrawVerticalStringUtil__initFields*(this: DrawVerticalStringUtil);
BEGIN
    this.f_EMPTY_STRING := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_anchor := Anchor__sget_TOP_LEFT();
    IF jr_exc # NIL THEN RETURN END;
    this.f_offsetXArray := jgetf_NULL_INT_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END DrawVerticalStringUtil__initFields;
PROCEDURE DrawVerticalStringUtil__init_0__p*(this: DrawVerticalStringUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DrawVerticalStringUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DrawVerticalStringUtil__init_0__p;
PROCEDURE DrawVerticalStringUtil__new_0__p*(): Object;
  VAR this: DrawVerticalStringUtil;
BEGIN
    DrawVerticalStringUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DrawVerticalStringUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DrawVerticalStringUtil__new_0__p;
PROCEDURE DrawVerticalStringUtil__s_getInstance_0__p*(): Object;
BEGIN
    DrawVerticalStringUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DrawVerticalStringUtil__sget_instance();
    RETURN NIL;
END DrawVerticalStringUtil__s_getInstance_0__p;
PROCEDURE (VAR this: DrawVerticalStringUtilDesc) m_updateMeasurement_2__pOT_rV*(l_graphics: Object; l_string: Object), EXTENSIBLE;
  VAR
    l_openGLFeatureUtil: Object;
    l_font: Object;
    l_size: INTEGER;
    l_aChar: INTEGER;
    l_offsetXArray: JIntArray;
    l_index: INTEGER;
BEGIN
        l_openGLFeatureUtil := OpenGLFeatureUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        this.f_charHeight := jm_getHeight_0__h__cFont(l_font);
        IF jr_exc # NIL THEN RETURN END;
        this.f_offsetY := 0;
        IF J2MEUtil__s_isHTML_0__h() THEN
            this.f_charHeight := (this.f_charHeight + 1);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF jm_isAnyThreed_0__h__cOpenGLFeatureUtil(l_openGLFeatureUtil) THEN
            this.f_charHeight := (this.f_charHeight + 2);
            IF jr_exc # NIL THEN RETURN END;
            IF AndroidUtil__s_isAndroid_0__h() THEN
            ELSE
                this.f_offsetY := (2 + (jr_idiv((this.f_charHeight * 2), 3)));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_length_0__h__cString(l_string);
        IF jr_exc # NIL THEN RETURN END;
        
        l_offsetXArray := jr_newIntArray(l_size);
        IF jr_exc # NIL THEN RETURN END;
        l_index := (l_size - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_aChar := jm_charAt_1__hI__cString(l_string, l_index);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isAnyThreed_0__h__cOpenGLFeatureUtil(l_openGLFeatureUtil) THEN
                l_offsetXArray.a[l_index] := jr_idiv(jm_charWidth_1__hC__cFont(l_font, l_aChar), 2);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_offsetXArray := l_offsetXArray;
END m_updateMeasurement_2__pOT_rV;
PROCEDURE (VAR this: DrawVerticalStringUtilDesc) m_paintVerticle_5__pOTIII_rV*(l_graphics: Object; l_string: Object; l_x: INTEGER; l_y: INTEGER; l_anchor: INTEGER), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_aChar: INTEGER;
    l_index: INTEGER;
BEGIN
        l_size := jm_length_0__h__cString(l_string);
        IF jr_exc # NIL THEN RETURN END;
        
        l_index := (l_size - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_aChar := jm_charAt_1__hI__cString(l_string, l_index);
            IF jr_exc # NIL THEN RETURN END;
            jm_drawChar_4__hCIII__cGraphics(l_graphics, l_aChar, (l_x + this.f_offsetXArray.a[l_index]), ((l_y + ((this.f_charHeight * l_index))) + this.f_offsetY), l_anchor);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paintVerticle_5__pOTIII_rV;
PROCEDURE (VAR this: DrawVerticalStringUtilDesc) m_drawCenterString_6__pOTIIII_rV*(l_graphics: Object; l_string: Object; l_offset: INTEGER; l_length: INTEGER; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
  VAR
    l_width: INTEGER;
    l_e: Object;
    jres_N70456: Object;
    jexc_N70456: Object;
    jtbrk_N70456: BOOLEAN;
    jtcont_N70456: BOOLEAN;
  PROCEDURE jtry_N70456();
  BEGIN
            jm_drawSubstring_6__hTIIIII__cGraphics(l_graphics, l_string, l_offset, l_length, (l_x - l_width), l_y, this.f_anchor);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N70456;
BEGIN
        l_width := (jr_ishr(jm_substringWidth_3__hTII__cFont(jm_getFont_0__h__cGraphics(l_graphics), l_string, l_offset, l_length), 1));
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N70456 := FALSE; jtcont_N70456 := FALSE; jres_N70456 := NIL;
        jtry_N70456(); jres_N70456 := jr_takeExc();
        IF jres_N70456 # NIL THEN
            jexc_N70456 := jr_excObj(jres_N70456);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N70456) THEN
                l_e := jexc_N70456;
            PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Exception: stringLength: ")), jm_length_0__h__cString(l_string)), jr_str(" offset: ")), l_offset), jr_str(" currentLength: ")), l_length)), this.jself, jr_str("drawCenterString"));
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N70456);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_drawCenterString_6__pOTIIII_rV;
PROCEDURE (VAR this: DrawVerticalStringUtilDesc) m_drawCenterStrings_5__pOATIII_rV*(l_graphics: Object; l_stringArray: JObjArray; l_maxWidth: INTEGER; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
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
                    DrawVerticalStringUtil__u_drawCenterString_6__hOTIIII(this.jself, l_graphics, l_string, l_offset, l_currentLength, l_x, (l_y + ((((l_index + jr_postincI(l_extraLines))) * this.f_charHeight))));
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
END m_drawCenterStrings_5__pOATIII_rV;

