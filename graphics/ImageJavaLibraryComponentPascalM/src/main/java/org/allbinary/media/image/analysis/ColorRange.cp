(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.analysis*)

(*jclass ColorRange extends Object implements ColorRangeInterface*)
TYPE
  ColorRange* = POINTER TO ColorRangeDesc;
  ColorRangeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_minRed*: INTEGER;
    f_maxRed*: INTEGER;
    f_minGreen*: INTEGER;
    f_maxGreen*: INTEGER;
    f_minBlue*: INTEGER;
    f_maxBlue*: INTEGER;
  END;
VAR
  ColorRange__sinit: BOOLEAN;
PROCEDURE ColorRange__clinit*();
BEGIN
    IF ColorRange__sinit THEN RETURN END;
    ColorRange__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ColorRange__clinit;
PROCEDURE ColorRange__initFields*(this: ColorRange);
BEGIN
END ColorRange__initFields;
PROCEDURE ColorRange__init_0__p*(this: ColorRange);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ColorRange__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_minRed := 0;
        this.f_maxRed := 0;
        this.f_minGreen := 0;
        this.f_maxGreen := 0;
        this.f_minBlue := 0;
        this.f_maxBlue := 0;
END ColorRange__init_0__p;
PROCEDURE ColorRange__new_0__p*(): Object;
  VAR this: ColorRange;
BEGIN
    ColorRange__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ColorRange__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ColorRange__new_0__p;
PROCEDURE (VAR this: ColorRangeDesc) m_getMinRed_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_minRed;
    RETURN 0;
END m_getMinRed_0__p_rI;
PROCEDURE (VAR this: ColorRangeDesc) m_setMinRed_1__pI_rV*(l_minRed: INTEGER), EXTENSIBLE;
BEGIN
        this.f_minRed := l_minRed;
END m_setMinRed_1__pI_rV;
PROCEDURE (VAR this: ColorRangeDesc) m_getMaxRed_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_maxRed;
    RETURN 0;
END m_getMaxRed_0__p_rI;
PROCEDURE (VAR this: ColorRangeDesc) m_setMaxRed_1__pI_rV*(l_maxRed: INTEGER), EXTENSIBLE;
BEGIN
        this.f_maxRed := l_maxRed;
END m_setMaxRed_1__pI_rV;
PROCEDURE (VAR this: ColorRangeDesc) m_getMinGreen_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_minGreen;
    RETURN 0;
END m_getMinGreen_0__p_rI;
PROCEDURE (VAR this: ColorRangeDesc) m_setMinGreen_1__pI_rV*(l_minGreen: INTEGER), EXTENSIBLE;
BEGIN
        this.f_minGreen := l_minGreen;
END m_setMinGreen_1__pI_rV;
PROCEDURE (VAR this: ColorRangeDesc) m_getMaxGreen_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_maxGreen;
    RETURN 0;
END m_getMaxGreen_0__p_rI;
PROCEDURE (VAR this: ColorRangeDesc) m_setMaxGreen_1__pI_rV*(l_maxGreen: INTEGER), EXTENSIBLE;
BEGIN
        this.f_maxGreen := l_maxGreen;
END m_setMaxGreen_1__pI_rV;
PROCEDURE (VAR this: ColorRangeDesc) m_getMinBlue_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_minBlue;
    RETURN 0;
END m_getMinBlue_0__p_rI;
PROCEDURE (VAR this: ColorRangeDesc) m_setMinBlue_1__pI_rV*(l_minBlue: INTEGER), EXTENSIBLE;
BEGIN
        this.f_minBlue := l_minBlue;
END m_setMinBlue_1__pI_rV;
PROCEDURE (VAR this: ColorRangeDesc) m_getMaxBlue_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_maxBlue;
    RETURN 0;
END m_getMaxBlue_0__p_rI;
PROCEDURE (VAR this: ColorRangeDesc) m_setMaxBlue_1__pI_rV*(l_maxBlue: INTEGER), EXTENSIBLE;
BEGIN
        this.f_maxBlue := l_maxBlue;
END m_setMaxBlue_1__pI_rV;
PROCEDURE (VAR this: ColorRangeDesc) m_isInRange_1__pO_rZ*(l_color: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF ((((((jm_getRed_0__h__cColor(l_color) >= ColorRange__u_getMinRed_0__h(this.jself)) & (jm_getRed_0__h__cColor(l_color) <= ColorRange__u_getMaxRed_0__h(this.jself))) & (jm_getGreen_0__h__cColor(l_color) >= ColorRange__u_getMinGreen_0__h(this.jself))) & (jm_getGreen_0__h__cColor(l_color) <= ColorRange__u_getMaxGreen_0__h(this.jself))) & (jm_getBlue_0__h__cColor(l_color) >= ColorRange__u_getMinBlue_0__h(this.jself))) & (jm_getBlue_0__h__cColor(l_color) <= ColorRange__u_getMaxBlue_0__h(this.jself))) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isInRange_1__pO_rZ;
PROCEDURE (VAR this: ColorRangeDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("getMinRed(): "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, ColorRange__u_getMinRed_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("getMaxRed(): "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, ColorRange__u_getMaxRed_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("getMinGreen(): "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, ColorRange__u_getMinGreen_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("getMaxGreen(): "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, ColorRange__u_getMaxGreen_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("getMinBlue(): "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, ColorRange__u_getMinGreen_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("getMaxBlue(): "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, ColorRange__u_getMaxBlue_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

