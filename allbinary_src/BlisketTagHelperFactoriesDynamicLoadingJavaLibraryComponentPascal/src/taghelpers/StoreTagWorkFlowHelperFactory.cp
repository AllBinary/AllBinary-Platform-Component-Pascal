(* Generated Code Do Not Modify *)
(*jpackage taghelpers*)

(*jclass StoreTagWorkFlowHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  StoreTagWorkFlowHelperFactory* = POINTER TO StoreTagWorkFlowHelperFactoryDesc;
  StoreTagWorkFlowHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  StoreTagWorkFlowHelperFactory__sinit: BOOLEAN;
  StoreTagWorkFlowHelperFactory__sv_CLASSNAME*: Object;
  StoreTagWorkFlowHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE StoreTagWorkFlowHelperFactory__sget_CLASSNAME*(): Object; BEGIN StoreTagWorkFlowHelperFactory__clinit(); RETURN StoreTagWorkFlowHelperFactory__sv_CLASSNAME END StoreTagWorkFlowHelperFactory__sget_CLASSNAME;
PROCEDURE StoreTagWorkFlowHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN StoreTagWorkFlowHelperFactory__clinit(); StoreTagWorkFlowHelperFactory__sv_CLASSNAME := v; RETURN v END StoreTagWorkFlowHelperFactory__sset_CLASSNAME;
PROCEDURE StoreTagWorkFlowHelperFactory__sget_FACTORYNAME*(): Object; BEGIN StoreTagWorkFlowHelperFactory__clinit(); RETURN StoreTagWorkFlowHelperFactory__sv_FACTORYNAME END StoreTagWorkFlowHelperFactory__sget_FACTORYNAME;
PROCEDURE StoreTagWorkFlowHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN StoreTagWorkFlowHelperFactory__clinit(); StoreTagWorkFlowHelperFactory__sv_FACTORYNAME := v; RETURN v END StoreTagWorkFlowHelperFactory__sset_FACTORYNAME;
PROCEDURE StoreTagWorkFlowHelperFactory__clinit*();
BEGIN
    IF StoreTagWorkFlowHelperFactory__sinit THEN RETURN END;
    StoreTagWorkFlowHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StoreTagWorkFlowHelperFactory__sv_CLASSNAME := jr_str("taghelpers.StoreTagWorkFlowHelper");
    IF jr_exc # NIL THEN RETURN END;
    StoreTagWorkFlowHelperFactory__sv_FACTORYNAME := jr_str("taghelpers.StoreTagWorkFlowHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END StoreTagWorkFlowHelperFactory__clinit;
PROCEDURE StoreTagWorkFlowHelperFactory__initFields*(this: StoreTagWorkFlowHelperFactory);
BEGIN
END StoreTagWorkFlowHelperFactory__initFields;
PROCEDURE StoreTagWorkFlowHelperFactory__init_0__p*(this: StoreTagWorkFlowHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreTagWorkFlowHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StoreTagWorkFlowHelperFactory__init_0__p;
PROCEDURE StoreTagWorkFlowHelperFactory__new_0__p*(): Object;
  VAR this: StoreTagWorkFlowHelperFactory;
BEGIN
    StoreTagWorkFlowHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreTagWorkFlowHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreTagWorkFlowHelperFactory__new_0__p;
PROCEDURE (VAR this: StoreTagWorkFlowHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_propertiesHashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(StoreTagWorkFlowHelperFactory__uget_FACTORYNAME(this.jself), StoreTagWorkFlowHelperFactory__uget_CLASSNAME(this.jself), l_propertiesHashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

