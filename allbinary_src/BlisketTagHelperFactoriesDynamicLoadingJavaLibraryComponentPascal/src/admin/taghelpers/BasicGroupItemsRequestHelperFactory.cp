(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass BasicGroupItemsRequestHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  BasicGroupItemsRequestHelperFactory* = POINTER TO BasicGroupItemsRequestHelperFactoryDesc;
  BasicGroupItemsRequestHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BasicGroupItemsRequestHelperFactory__sinit: BOOLEAN;
  BasicGroupItemsRequestHelperFactory__sv_CLASSNAME*: Object;
  BasicGroupItemsRequestHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE BasicGroupItemsRequestHelperFactory__sget_CLASSNAME*(): Object; BEGIN BasicGroupItemsRequestHelperFactory__clinit(); RETURN BasicGroupItemsRequestHelperFactory__sv_CLASSNAME END BasicGroupItemsRequestHelperFactory__sget_CLASSNAME;
PROCEDURE BasicGroupItemsRequestHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN BasicGroupItemsRequestHelperFactory__clinit(); BasicGroupItemsRequestHelperFactory__sv_CLASSNAME := v; RETURN v END BasicGroupItemsRequestHelperFactory__sset_CLASSNAME;
PROCEDURE BasicGroupItemsRequestHelperFactory__sget_FACTORYNAME*(): Object; BEGIN BasicGroupItemsRequestHelperFactory__clinit(); RETURN BasicGroupItemsRequestHelperFactory__sv_FACTORYNAME END BasicGroupItemsRequestHelperFactory__sget_FACTORYNAME;
PROCEDURE BasicGroupItemsRequestHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN BasicGroupItemsRequestHelperFactory__clinit(); BasicGroupItemsRequestHelperFactory__sv_FACTORYNAME := v; RETURN v END BasicGroupItemsRequestHelperFactory__sset_FACTORYNAME;
PROCEDURE BasicGroupItemsRequestHelperFactory__clinit*();
BEGIN
    IF BasicGroupItemsRequestHelperFactory__sinit THEN RETURN END;
    BasicGroupItemsRequestHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicGroupItemsRequestHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.BasicGroupItemsRequestHelper");
    IF jr_exc # NIL THEN RETURN END;
    BasicGroupItemsRequestHelperFactory__sv_FACTORYNAME := jr_str("BasicGroupItemsRequestHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END BasicGroupItemsRequestHelperFactory__clinit;
PROCEDURE BasicGroupItemsRequestHelperFactory__initFields*(this: BasicGroupItemsRequestHelperFactory);
BEGIN
END BasicGroupItemsRequestHelperFactory__initFields;
PROCEDURE BasicGroupItemsRequestHelperFactory__init_0__p*(this: BasicGroupItemsRequestHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicGroupItemsRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicGroupItemsRequestHelperFactory__init_0__p;
PROCEDURE BasicGroupItemsRequestHelperFactory__new_0__p*(): Object;
  VAR this: BasicGroupItemsRequestHelperFactory;
BEGIN
    BasicGroupItemsRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicGroupItemsRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicGroupItemsRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: BasicGroupItemsRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(BasicGroupItemsRequestHelperFactory__uget_FACTORYNAME(this.jself), BasicGroupItemsRequestHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

