(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass InitHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  InitHelperFactory* = POINTER TO InitHelperFactoryDesc;
  InitHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  InitHelperFactory__sinit: BOOLEAN;
  InitHelperFactory__sv_CLASSNAME*: Object;
  InitHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE InitHelperFactory__sget_CLASSNAME*(): Object; BEGIN InitHelperFactory__clinit(); RETURN InitHelperFactory__sv_CLASSNAME END InitHelperFactory__sget_CLASSNAME;
PROCEDURE InitHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN InitHelperFactory__clinit(); InitHelperFactory__sv_CLASSNAME := v; RETURN v END InitHelperFactory__sset_CLASSNAME;
PROCEDURE InitHelperFactory__sget_FACTORYNAME*(): Object; BEGIN InitHelperFactory__clinit(); RETURN InitHelperFactory__sv_FACTORYNAME END InitHelperFactory__sget_FACTORYNAME;
PROCEDURE InitHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN InitHelperFactory__clinit(); InitHelperFactory__sv_FACTORYNAME := v; RETURN v END InitHelperFactory__sset_FACTORYNAME;
PROCEDURE InitHelperFactory__clinit*();
BEGIN
    IF InitHelperFactory__sinit THEN RETURN END;
    InitHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InitHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.InitHelper");
    IF jr_exc # NIL THEN RETURN END;
    InitHelperFactory__sv_FACTORYNAME := jr_str("InitHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END InitHelperFactory__clinit;
PROCEDURE InitHelperFactory__initFields*(this: InitHelperFactory);
BEGIN
END InitHelperFactory__initFields;
PROCEDURE InitHelperFactory__init_0__p*(this: InitHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InitHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InitHelperFactory__init_0__p;
PROCEDURE InitHelperFactory__new_0__p*(): Object;
  VAR this: InitHelperFactory;
BEGIN
    InitHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InitHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InitHelperFactory__new_0__p;
PROCEDURE (VAR this: InitHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(InitHelperFactory__uget_FACTORYNAME(this.jself), InitHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

