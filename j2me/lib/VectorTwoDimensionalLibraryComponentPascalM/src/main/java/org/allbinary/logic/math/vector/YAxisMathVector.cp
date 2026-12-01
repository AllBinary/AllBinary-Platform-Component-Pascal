(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.math.vector*)

(*jclass YAxisMathVector extends MathVector*)
TYPE
  YAxisMathVector* = POINTER TO YAxisMathVectorDesc;
  YAxisMathVectorDesc* = EXTENSIBLE RECORD (MathVectorDesc)
  END;
VAR
  YAxisMathVector__sinit: BOOLEAN;
PROCEDURE YAxisMathVector__clinit*();
BEGIN
    IF YAxisMathVector__sinit THEN RETURN END;
    YAxisMathVector__sinit := TRUE;
    MathVector__clinit();
    IF jr_exc # NIL THEN RETURN END;
END YAxisMathVector__clinit;
PROCEDURE YAxisMathVector__initFields*(this: YAxisMathVector);
BEGIN
END YAxisMathVector__initFields;
PROCEDURE YAxisMathVector__init_2__pOI*(this: YAxisMathVector; l_magnitudeBasicDecimal: Object; l_direction: INTEGER);
BEGIN
        MathVector__init_2__hOI(this, l_magnitudeBasicDecimal, l_direction);
        IF jr_exc # NIL THEN RETURN END;
        YAxisMathVector__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        YAxisMathVector__u_calculate_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END YAxisMathVector__init_2__pOI;
PROCEDURE YAxisMathVector__new_2__pOI*(l_magnitudeBasicDecimal: Object; l_direction: INTEGER): Object;
  VAR this: YAxisMathVector;
BEGIN
    YAxisMathVector__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    YAxisMathVector__init_2__pOI(this, l_magnitudeBasicDecimal, l_direction);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END YAxisMathVector__new_2__pOI;
PROCEDURE (VAR this: YAxisMathVectorDesc) m_getResult_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN YAxisMathVector__uget_resultBasicDecimal(this.jself);
    RETURN NIL;
END m_getResult_0__p_rO;
PROCEDURE (VAR this: YAxisMathVectorDesc) m_calculate_0__p_rV*(), EXTENSIBLE;
  VAR
    l_result: LONGINT;
BEGIN
        l_result := YAxisMathVectorUtil__s_calculate_2__hJI(jm_getUnscaled_0__h__cBasicDecimal(YAxisMathVector__u_getMagnitude_0__h(this.jself)), YAxisMathVector__u_getDirection_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        this.f_resultBasicDecimal := BasicDecimal__new_1__hJ(l_result);
        IF jr_exc # NIL THEN RETURN END;
END m_calculate_0__p_rV;

