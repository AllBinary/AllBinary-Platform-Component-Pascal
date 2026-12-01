(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.pickup.health*)

(*jclass HealLayerFactory extends Object implements AllBinaryLayerFactoryInterface*)
TYPE
  HealLayerFactory* = POINTER TO HealLayerFactoryDesc;
  HealLayerFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  HealLayerFactory__sinit: BOOLEAN;
PROCEDURE HealLayerFactory__clinit*();
BEGIN
    IF HealLayerFactory__sinit THEN RETURN END;
    HealLayerFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HealLayerFactory__clinit;
PROCEDURE HealLayerFactory__initFields*(this: HealLayerFactory);
BEGIN
END HealLayerFactory__initFields;
PROCEDURE HealLayerFactory__init_0__p*(this: HealLayerFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HealLayerFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HealLayerFactory__init_0__p;
PROCEDURE HealLayerFactory__new_0__p*(): Object;
  VAR this: HealLayerFactory;
BEGIN
    HealLayerFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HealLayerFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HealLayerFactory__new_0__p;
PROCEDURE (VAR this: HealLayerFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN HealLayer__new_0__h();
    RETURN NIL;
END m_getInstance_0__p_rO;

