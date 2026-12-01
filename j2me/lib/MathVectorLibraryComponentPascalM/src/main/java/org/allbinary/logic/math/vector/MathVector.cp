(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.math.vector*)

(*jclass MathVector extends Object implements MathVectorInterface*)
TYPE
  MathVector* = POINTER TO MathVectorDesc;
  MathVectorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_magnitudeBasicDecimal*: Object;
    f_direction*: INTEGER;
    f_resultBasicDecimal*: Object;
  END;
VAR
  MathVector__sinit: BOOLEAN;
PROCEDURE MathVector__clinit*();
BEGIN
    IF MathVector__sinit THEN RETURN END;
    MathVector__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MathVector__clinit;
PROCEDURE MathVector__initFields*(this: MathVector);
BEGIN
END MathVector__initFields;
PROCEDURE MathVector__init_2__pOI*(this: MathVector; l_magnitudeBasicDecimal: Object; l_direction: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MathVector__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_magnitudeBasicDecimal := l_magnitudeBasicDecimal;
        this.f_direction := l_direction;
END MathVector__init_2__pOI;
PROCEDURE MathVector__new_2__pOI*(l_magnitudeBasicDecimal: Object; l_direction: INTEGER): Object;
  VAR this: MathVector;
BEGIN
    MathVector__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MathVector__init_2__pOI(this, l_magnitudeBasicDecimal, l_direction);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MathVector__new_2__pOI;
PROCEDURE (VAR this: MathVectorDesc) m_getMagnitude_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_magnitudeBasicDecimal;
    RETURN NIL;
END m_getMagnitude_0__p_rO;
PROCEDURE (VAR this: MathVectorDesc) m_getDirection_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_direction;
    RETURN 0;
END m_getDirection_0__p_rI;
PROCEDURE (VAR this: MathVectorDesc) m_getResult_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_resultBasicDecimal;
    RETURN NIL;
END m_getResult_0__p_rO;

