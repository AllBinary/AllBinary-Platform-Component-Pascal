(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass BasicGroupItemsHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  BasicGroupItemsHelperFactory* = POINTER TO BasicGroupItemsHelperFactoryDesc;
  BasicGroupItemsHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BasicGroupItemsHelperFactory__sinit: BOOLEAN;
  BasicGroupItemsHelperFactory__sv_CLASSNAME*: Object;
  BasicGroupItemsHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE BasicGroupItemsHelperFactory__sget_CLASSNAME*(): Object; BEGIN BasicGroupItemsHelperFactory__clinit(); RETURN BasicGroupItemsHelperFactory__sv_CLASSNAME END BasicGroupItemsHelperFactory__sget_CLASSNAME;
PROCEDURE BasicGroupItemsHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN BasicGroupItemsHelperFactory__clinit(); BasicGroupItemsHelperFactory__sv_CLASSNAME := v; RETURN v END BasicGroupItemsHelperFactory__sset_CLASSNAME;
PROCEDURE BasicGroupItemsHelperFactory__sget_FACTORYNAME*(): Object; BEGIN BasicGroupItemsHelperFactory__clinit(); RETURN BasicGroupItemsHelperFactory__sv_FACTORYNAME END BasicGroupItemsHelperFactory__sget_FACTORYNAME;
PROCEDURE BasicGroupItemsHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN BasicGroupItemsHelperFactory__clinit(); BasicGroupItemsHelperFactory__sv_FACTORYNAME := v; RETURN v END BasicGroupItemsHelperFactory__sset_FACTORYNAME;
PROCEDURE BasicGroupItemsHelperFactory__clinit*();
BEGIN
    IF BasicGroupItemsHelperFactory__sinit THEN RETURN END;
    BasicGroupItemsHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicGroupItemsHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.BasicGroupItemsHelper");
    IF jr_exc # NIL THEN RETURN END;
    BasicGroupItemsHelperFactory__sv_FACTORYNAME := jr_str("BasicGroupItemsHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END BasicGroupItemsHelperFactory__clinit;
PROCEDURE BasicGroupItemsHelperFactory__initFields*(this: BasicGroupItemsHelperFactory);
BEGIN
END BasicGroupItemsHelperFactory__initFields;
PROCEDURE BasicGroupItemsHelperFactory__init_0__p*(this: BasicGroupItemsHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicGroupItemsHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicGroupItemsHelperFactory__init_0__p;
PROCEDURE BasicGroupItemsHelperFactory__new_0__p*(): Object;
  VAR this: BasicGroupItemsHelperFactory;
BEGIN
    BasicGroupItemsHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicGroupItemsHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicGroupItemsHelperFactory__new_0__p;
PROCEDURE (VAR this: BasicGroupItemsHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(BasicGroupItemsHelperFactory__uget_FACTORYNAME(this.jself), BasicGroupItemsHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

