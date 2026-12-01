(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass WorkFlowRequestHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  WorkFlowRequestHelperFactory* = POINTER TO WorkFlowRequestHelperFactoryDesc;
  WorkFlowRequestHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  WorkFlowRequestHelperFactory__sinit: BOOLEAN;
  WorkFlowRequestHelperFactory__sv_CLASSNAME*: Object;
  WorkFlowRequestHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE WorkFlowRequestHelperFactory__sget_CLASSNAME*(): Object; BEGIN WorkFlowRequestHelperFactory__clinit(); RETURN WorkFlowRequestHelperFactory__sv_CLASSNAME END WorkFlowRequestHelperFactory__sget_CLASSNAME;
PROCEDURE WorkFlowRequestHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN WorkFlowRequestHelperFactory__clinit(); WorkFlowRequestHelperFactory__sv_CLASSNAME := v; RETURN v END WorkFlowRequestHelperFactory__sset_CLASSNAME;
PROCEDURE WorkFlowRequestHelperFactory__sget_FACTORYNAME*(): Object; BEGIN WorkFlowRequestHelperFactory__clinit(); RETURN WorkFlowRequestHelperFactory__sv_FACTORYNAME END WorkFlowRequestHelperFactory__sget_FACTORYNAME;
PROCEDURE WorkFlowRequestHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN WorkFlowRequestHelperFactory__clinit(); WorkFlowRequestHelperFactory__sv_FACTORYNAME := v; RETURN v END WorkFlowRequestHelperFactory__sset_FACTORYNAME;
PROCEDURE WorkFlowRequestHelperFactory__clinit*();
BEGIN
    IF WorkFlowRequestHelperFactory__sinit THEN RETURN END;
    WorkFlowRequestHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    WorkFlowRequestHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.WorkFlowHelper");
    IF jr_exc # NIL THEN RETURN END;
    WorkFlowRequestHelperFactory__sv_FACTORYNAME := jr_str("WorkFlowHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END WorkFlowRequestHelperFactory__clinit;
PROCEDURE WorkFlowRequestHelperFactory__initFields*(this: WorkFlowRequestHelperFactory);
BEGIN
END WorkFlowRequestHelperFactory__initFields;
PROCEDURE WorkFlowRequestHelperFactory__init_0__p*(this: WorkFlowRequestHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WorkFlowRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END WorkFlowRequestHelperFactory__init_0__p;
PROCEDURE WorkFlowRequestHelperFactory__new_0__p*(): Object;
  VAR this: WorkFlowRequestHelperFactory;
BEGIN
    WorkFlowRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WorkFlowRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WorkFlowRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: WorkFlowRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(WorkFlowRequestHelperFactory__uget_FACTORYNAME(this.jself), WorkFlowRequestHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

