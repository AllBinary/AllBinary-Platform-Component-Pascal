(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass WorkFlowHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  WorkFlowHelperFactory* = POINTER TO WorkFlowHelperFactoryDesc;
  WorkFlowHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  WorkFlowHelperFactory__sinit: BOOLEAN;
  WorkFlowHelperFactory__sv_CLASSNAME*: Object;
  WorkFlowHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE WorkFlowHelperFactory__sget_CLASSNAME*(): Object; BEGIN WorkFlowHelperFactory__clinit(); RETURN WorkFlowHelperFactory__sv_CLASSNAME END WorkFlowHelperFactory__sget_CLASSNAME;
PROCEDURE WorkFlowHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN WorkFlowHelperFactory__clinit(); WorkFlowHelperFactory__sv_CLASSNAME := v; RETURN v END WorkFlowHelperFactory__sset_CLASSNAME;
PROCEDURE WorkFlowHelperFactory__sget_FACTORYNAME*(): Object; BEGIN WorkFlowHelperFactory__clinit(); RETURN WorkFlowHelperFactory__sv_FACTORYNAME END WorkFlowHelperFactory__sget_FACTORYNAME;
PROCEDURE WorkFlowHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN WorkFlowHelperFactory__clinit(); WorkFlowHelperFactory__sv_FACTORYNAME := v; RETURN v END WorkFlowHelperFactory__sset_FACTORYNAME;
PROCEDURE WorkFlowHelperFactory__clinit*();
BEGIN
    IF WorkFlowHelperFactory__sinit THEN RETURN END;
    WorkFlowHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    WorkFlowHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.WorkFlowHelper");
    IF jr_exc # NIL THEN RETURN END;
    WorkFlowHelperFactory__sv_FACTORYNAME := jr_str("WorkFlowHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END WorkFlowHelperFactory__clinit;
PROCEDURE WorkFlowHelperFactory__initFields*(this: WorkFlowHelperFactory);
BEGIN
END WorkFlowHelperFactory__initFields;
PROCEDURE WorkFlowHelperFactory__init_0__p*(this: WorkFlowHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WorkFlowHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END WorkFlowHelperFactory__init_0__p;
PROCEDURE WorkFlowHelperFactory__new_0__p*(): Object;
  VAR this: WorkFlowHelperFactory;
BEGIN
    WorkFlowHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WorkFlowHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WorkFlowHelperFactory__new_0__p;
PROCEDURE (VAR this: WorkFlowHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(WorkFlowHelperFactory__uget_FACTORYNAME(this.jself), WorkFlowHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

