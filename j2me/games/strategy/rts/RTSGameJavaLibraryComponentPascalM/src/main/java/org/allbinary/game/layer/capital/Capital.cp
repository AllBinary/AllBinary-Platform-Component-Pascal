(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.capital*)

(*jclass Capital extends Object*)
TYPE
  Capital* = POINTER TO CapitalDesc;
  CapitalDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_value*: INTEGER;
  END;
VAR
  Capital__sinit: BOOLEAN;
PROCEDURE Capital__clinit*();
BEGIN
    IF Capital__sinit THEN RETURN END;
    Capital__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Capital__clinit;
PROCEDURE Capital__initFields*(this: Capital);
BEGIN
END Capital__initFields;
PROCEDURE Capital__init_0__p*(this: Capital);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Capital__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END Capital__init_0__p;
PROCEDURE Capital__new_0__p*(): Object;
  VAR this: Capital;
BEGIN
    Capital__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Capital__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Capital__new_0__p;
PROCEDURE (VAR this: CapitalDesc) m_getTotalMoney_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_value;
    RETURN 0;
END m_getTotalMoney_0__p_rI;
PROCEDURE (VAR this: CapitalDesc) m_removeMoney_1__pI_rV*(l_points: INTEGER), EXTENSIBLE;
BEGIN
        this.f_value := (this.f_value - l_points);
        IF jr_exc # NIL THEN RETURN END;
END m_removeMoney_1__pI_rV;
PROCEDURE (VAR this: CapitalDesc) m_addMoney_1__pI_rV*(l_points: INTEGER), EXTENSIBLE;
BEGIN
        this.f_value := (this.f_value + l_points);
        IF jr_exc # NIL THEN RETURN END;
END m_addMoney_1__pI_rV;

