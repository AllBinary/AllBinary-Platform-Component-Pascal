(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.pickup.health*)

(*jclass HealLayer extends AllBinaryLayer implements HealthVisitorInterface*)
TYPE
  HealLayer* = POINTER TO HealLayerDesc;
  HealLayerDesc* = EXTENSIBLE RECORD (AllBinaryLayerDesc)
  END;
VAR
  HealLayer__sinit: BOOLEAN;
PROCEDURE HealLayer__clinit*();
BEGIN
    IF HealLayer__sinit THEN RETURN END;
    HealLayer__sinit := TRUE;
    AllBinaryLayer__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HealLayer__clinit;
PROCEDURE HealLayer__initFields*(this: HealLayer);
BEGIN
END HealLayer__initFields;
PROCEDURE HealLayer__init_0__p*(this: HealLayer);
BEGIN
        AllBinaryLayer__init_3__hTOO(this, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), Rectangle__new_3__hOII(jgetf_ZERO_ZERO__cPointFactory(PointFactory__s_getInstance_0__h()), 0, 0), ViewPosition__s_getInstanceD_0__h());
        IF jr_exc # NIL THEN RETURN END;
        HealLayer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END HealLayer__init_0__p;
PROCEDURE HealLayer__new_0__p*(): Object;
  VAR this: HealLayer;
BEGIN
    HealLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HealLayer__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HealLayer__new_0__p;
PROCEDURE (VAR this: HealLayerDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paint_1__pO_rV;
PROCEDURE (VAR this: HealLayerDesc) m_visit_1__pO_rV*(l_healthInterface: Object), EXTENSIBLE;
BEGIN
        IF jm_isAlive_0__h__cHealthInterface(l_healthInterface) THEN
            jm_healMax_0__h__cHealthInterface(l_healthInterface);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Heal attempt on dead: Does not currently occur"), this.jself, jr_str("visit"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_visit_1__pO_rV;

