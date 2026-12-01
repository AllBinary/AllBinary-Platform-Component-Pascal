(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.resources*)

(*jclass OnDemandResources extends Object*)
TYPE
  OnDemandResources* = POINTER TO OnDemandResourcesDesc;
  OnDemandResourcesDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  OnDemandResources__sinit: BOOLEAN;
  OnDemandResources__sv_NULL_ON_DEMAND_RESOURCES*: Object;
PROCEDURE OnDemandResources__sget_NULL_ON_DEMAND_RESOURCES*(): Object; BEGIN OnDemandResources__clinit(); RETURN OnDemandResources__sv_NULL_ON_DEMAND_RESOURCES END OnDemandResources__sget_NULL_ON_DEMAND_RESOURCES;
PROCEDURE OnDemandResources__sset_NULL_ON_DEMAND_RESOURCES*(v: Object): Object; BEGIN OnDemandResources__clinit(); OnDemandResources__sv_NULL_ON_DEMAND_RESOURCES := v; RETURN v END OnDemandResources__sset_NULL_ON_DEMAND_RESOURCES;
PROCEDURE OnDemandResources__clinit*();
BEGIN
    IF OnDemandResources__sinit THEN RETURN END;
    OnDemandResources__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OnDemandResources__sv_NULL_ON_DEMAND_RESOURCES := OnDemandResources__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OnDemandResources__clinit;
PROCEDURE OnDemandResources__initFields*(this: OnDemandResources);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OnDemandResources__initFields;
PROCEDURE OnDemandResources__init_0__p*(this: OnDemandResources);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OnDemandResources__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OnDemandResources__init_0__p;
PROCEDURE OnDemandResources__new_0__p*(): Object;
  VAR this: OnDemandResources;
BEGIN
    OnDemandResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OnDemandResources__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OnDemandResources__new_0__p;
PROCEDURE (VAR this: OnDemandResourcesDesc) m_waitFor_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_waitFor_0__p_rV;
PROCEDURE (VAR this: OnDemandResourcesDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_init_0__p_rV;
PROCEDURE (VAR this: OnDemandResourcesDesc) m_initAt_5__pOOITI_rI*(l_imageCache: Object; l_resourceAnimationInterfaceFactoryInterfaceFactory: Object; l_portion: INTEGER; l_loadingString: Object; l_index: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_initAt_5__pOOITI_rI;

