(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.capital*)

(*jclass HudCapital extends Capital*)
TYPE
  HudCapital* = POINTER TO HudCapitalDesc;
  HudCapitalDesc* = EXTENSIBLE RECORD (CapitalDesc)
    f_capitalGraphic*: Object;
  END;
VAR
  HudCapital__sinit: BOOLEAN;
PROCEDURE HudCapital__clinit*();
BEGIN
    IF HudCapital__sinit THEN RETURN END;
    HudCapital__sinit := TRUE;
    Capital__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HudCapital__clinit;
PROCEDURE HudCapital__initFields*(this: HudCapital);
BEGIN
END HudCapital__initFields;
PROCEDURE HudCapital__init_1__pO*(this: HudCapital; l_moneyGraphic: Object);
BEGIN
    Capital__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HudCapital__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_capitalGraphic := l_moneyGraphic;
END HudCapital__init_1__pO;
PROCEDURE HudCapital__new_1__pO*(l_moneyGraphic: Object): Object;
  VAR this: HudCapital;
BEGIN
    HudCapital__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HudCapital__init_1__pO(this, l_moneyGraphic);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HudCapital__new_1__pO;
PROCEDURE (VAR this: HudCapitalDesc) m_removeMoney_1__pI_rV*(l_points: INTEGER), EXTENSIBLE;
BEGIN
        HudCapital__super_removeMoney_1__hI(this.jself, l_points);
        IF jr_exc # NIL THEN RETURN END;
        jm_reduce_1__hI__cNumberStringHud(this.f_capitalGraphic, l_points);
        IF jr_exc # NIL THEN RETURN END;
END m_removeMoney_1__pI_rV;
PROCEDURE (VAR this: HudCapitalDesc) m_getTotalMoney_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_get_0__h__cNumberStringHud(this.f_capitalGraphic);
    RETURN 0;
END m_getTotalMoney_0__p_rI;
PROCEDURE (VAR this: HudCapitalDesc) m_addMoney_1__pI_rV*(l_points: INTEGER), EXTENSIBLE;
BEGIN
        HudCapital__super_addMoney_1__hI(this.jself, l_points);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hI__cNumberStringHud(this.f_capitalGraphic, l_points);
        IF jr_exc # NIL THEN RETURN END;
END m_addMoney_1__pI_rV;

