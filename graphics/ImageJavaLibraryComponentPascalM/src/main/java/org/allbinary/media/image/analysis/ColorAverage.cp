(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.analysis*)

(*jclass ColorAverage extends Object*)
TYPE
  ColorAverage* = POINTER TO ColorAverageDesc;
  ColorAverageDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_avgRed*: SHORTREAL;
    f_avgGreen*: SHORTREAL;
    f_avgBlue*: SHORTREAL;
  END;
VAR
  ColorAverage__sinit: BOOLEAN;
PROCEDURE ColorAverage__clinit*();
BEGIN
    IF ColorAverage__sinit THEN RETURN END;
    ColorAverage__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ColorAverage__clinit;
PROCEDURE ColorAverage__initFields*(this: ColorAverage);
BEGIN
END ColorAverage__initFields;
PROCEDURE ColorAverage__init_0__p*(this: ColorAverage);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ColorAverage__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        ColorAverage__u_setAvgRed_1__hI(this, 0);
        IF jr_exc # NIL THEN RETURN END;
        ColorAverage__u_setAvgGreen_1__hI(this, 0);
        IF jr_exc # NIL THEN RETURN END;
        ColorAverage__u_setAvgBlue_1__hI(this, 0);
        IF jr_exc # NIL THEN RETURN END;
END ColorAverage__init_0__p;
PROCEDURE ColorAverage__new_0__p*(): Object;
  VAR this: ColorAverage;
BEGIN
    ColorAverage__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ColorAverage__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ColorAverage__new_0__p;
PROCEDURE (VAR this: ColorAverageDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("getAvgRed(): "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendfloat_1__hF__cStringMaker(l_stringBuffer, ColorAverage__u_getAvgRed_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("getAvgRed(): "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendfloat_1__hF__cStringMaker(l_stringBuffer, ColorAverage__u_getAvgRed_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("getAvgGreen(): "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendfloat_1__hF__cStringMaker(l_stringBuffer, ColorAverage__u_getAvgGreen_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: ColorAverageDesc) m_getAvgRed_0__p_rF*(): SHORTREAL, EXTENSIBLE;
BEGIN
        RETURN this.f_avgRed;
    RETURN 0.0E0;
END m_getAvgRed_0__p_rF;
PROCEDURE (VAR this: ColorAverageDesc) m_setAvgRed_1__pF_rV*(l_avgRed: SHORTREAL), EXTENSIBLE;
BEGIN
        this.f_avgRed := l_avgRed;
END m_setAvgRed_1__pF_rV;
PROCEDURE (VAR this: ColorAverageDesc) m_getAvgGreen_0__p_rF*(): SHORTREAL, EXTENSIBLE;
BEGIN
        RETURN this.f_avgGreen;
    RETURN 0.0E0;
END m_getAvgGreen_0__p_rF;
PROCEDURE (VAR this: ColorAverageDesc) m_setAvgGreen_1__pF_rV*(l_avgGreen: SHORTREAL), EXTENSIBLE;
BEGIN
        this.f_avgGreen := l_avgGreen;
END m_setAvgGreen_1__pF_rV;
PROCEDURE (VAR this: ColorAverageDesc) m_getAvgBlue_0__p_rF*(): SHORTREAL, EXTENSIBLE;
BEGIN
        RETURN this.f_avgBlue;
    RETURN 0.0E0;
END m_getAvgBlue_0__p_rF;
PROCEDURE (VAR this: ColorAverageDesc) m_setAvgBlue_1__pF_rV*(l_avgBlue: SHORTREAL), EXTENSIBLE;
BEGIN
        this.f_avgBlue := l_avgBlue;
END m_setAvgBlue_1__pF_rV;

