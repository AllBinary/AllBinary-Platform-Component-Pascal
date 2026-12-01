(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.resources*)

(*jclass OnDemandResourcesFactory extends Object*)
TYPE
  OnDemandResourcesFactory* = POINTER TO OnDemandResourcesFactoryDesc;
  OnDemandResourcesFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  OnDemandResourcesFactory__sinit: BOOLEAN;
PROCEDURE OnDemandResourcesFactory__clinit*();
BEGIN
    IF OnDemandResourcesFactory__sinit THEN RETURN END;
    OnDemandResourcesFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OnDemandResourcesFactory__clinit;
PROCEDURE OnDemandResourcesFactory__initFields*(this: OnDemandResourcesFactory);
BEGIN
END OnDemandResourcesFactory__initFields;
PROCEDURE OnDemandResourcesFactory__init_0__p*(this: OnDemandResourcesFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OnDemandResourcesFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OnDemandResourcesFactory__init_0__p;
PROCEDURE OnDemandResourcesFactory__new_0__p*(): Object;
  VAR this: OnDemandResourcesFactory;
BEGIN
    OnDemandResourcesFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OnDemandResourcesFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OnDemandResourcesFactory__new_0__p;
PROCEDURE (VAR this: OnDemandResourcesFactoryDesc) m_size_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_size_0__p_rI;
PROCEDURE (VAR this: OnDemandResourcesFactoryDesc) m_remove_1__pI_rO*(l_layerId: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN OnDemandResources__sget_NULL_ON_DEMAND_RESOURCES();
    RETURN NIL;
END m_remove_1__pI_rO;

