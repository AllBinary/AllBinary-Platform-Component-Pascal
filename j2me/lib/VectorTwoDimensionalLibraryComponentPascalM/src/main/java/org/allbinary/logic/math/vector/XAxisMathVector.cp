(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.math.vector*)

(*jclass XAxisMathVector extends MathVector*)
TYPE
  XAxisMathVector* = POINTER TO XAxisMathVectorDesc;
  XAxisMathVectorDesc* = EXTENSIBLE RECORD (MathVectorDesc)
  END;
VAR
  XAxisMathVector__sinit: BOOLEAN;
PROCEDURE XAxisMathVector__clinit*();
BEGIN
    IF XAxisMathVector__sinit THEN RETURN END;
    XAxisMathVector__sinit := TRUE;
    MathVector__clinit();
    IF jr_exc # NIL THEN RETURN END;
END XAxisMathVector__clinit;
PROCEDURE XAxisMathVector__initFields*(this: XAxisMathVector);
BEGIN
END XAxisMathVector__initFields;
PROCEDURE XAxisMathVector__init_2__pOI*(this: XAxisMathVector; l_magnitudeBasicDecimal: Object; l_direction: INTEGER);
BEGIN
        MathVector__init_2__hOI(this, l_magnitudeBasicDecimal, l_direction);
        IF jr_exc # NIL THEN RETURN END;
        XAxisMathVector__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        XAxisMathVector__u_calculate_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END XAxisMathVector__init_2__pOI;
PROCEDURE XAxisMathVector__new_2__pOI*(l_magnitudeBasicDecimal: Object; l_direction: INTEGER): Object;
  VAR this: XAxisMathVector;
BEGIN
    XAxisMathVector__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    XAxisMathVector__init_2__pOI(this, l_magnitudeBasicDecimal, l_direction);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END XAxisMathVector__new_2__pOI;
PROCEDURE (VAR this: XAxisMathVectorDesc) m_calculate_0__p_rV*(), EXTENSIBLE;
  VAR
    l_result: LONGINT;
BEGIN
        l_result := YAxisMathVectorUtil__s_calculate_2__hJI(jm_getUnscaled_0__h__cBasicDecimal(XAxisMathVector__u_getMagnitude_0__h(this.jself)), XAxisMathVector__u_getDirection_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        this.f_resultBasicDecimal := BasicDecimal__new_1__hJ(l_result);
        IF jr_exc # NIL THEN RETURN END;
END m_calculate_0__p_rV;

