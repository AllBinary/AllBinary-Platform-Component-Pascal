(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass BasicOptionItemsRequestHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  BasicOptionItemsRequestHelperFactory* = POINTER TO BasicOptionItemsRequestHelperFactoryDesc;
  BasicOptionItemsRequestHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BasicOptionItemsRequestHelperFactory__sinit: BOOLEAN;
  BasicOptionItemsRequestHelperFactory__sv_CLASSNAME*: Object;
  BasicOptionItemsRequestHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE BasicOptionItemsRequestHelperFactory__sget_CLASSNAME*(): Object; BEGIN BasicOptionItemsRequestHelperFactory__clinit(); RETURN BasicOptionItemsRequestHelperFactory__sv_CLASSNAME END BasicOptionItemsRequestHelperFactory__sget_CLASSNAME;
PROCEDURE BasicOptionItemsRequestHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN BasicOptionItemsRequestHelperFactory__clinit(); BasicOptionItemsRequestHelperFactory__sv_CLASSNAME := v; RETURN v END BasicOptionItemsRequestHelperFactory__sset_CLASSNAME;
PROCEDURE BasicOptionItemsRequestHelperFactory__sget_FACTORYNAME*(): Object; BEGIN BasicOptionItemsRequestHelperFactory__clinit(); RETURN BasicOptionItemsRequestHelperFactory__sv_FACTORYNAME END BasicOptionItemsRequestHelperFactory__sget_FACTORYNAME;
PROCEDURE BasicOptionItemsRequestHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN BasicOptionItemsRequestHelperFactory__clinit(); BasicOptionItemsRequestHelperFactory__sv_FACTORYNAME := v; RETURN v END BasicOptionItemsRequestHelperFactory__sset_FACTORYNAME;
PROCEDURE BasicOptionItemsRequestHelperFactory__clinit*();
BEGIN
    IF BasicOptionItemsRequestHelperFactory__sinit THEN RETURN END;
    BasicOptionItemsRequestHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicOptionItemsRequestHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.BasicOptionItemsRequestHelper");
    IF jr_exc # NIL THEN RETURN END;
    BasicOptionItemsRequestHelperFactory__sv_FACTORYNAME := jr_str("BasicOptionItemsRequestHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END BasicOptionItemsRequestHelperFactory__clinit;
PROCEDURE BasicOptionItemsRequestHelperFactory__initFields*(this: BasicOptionItemsRequestHelperFactory);
BEGIN
END BasicOptionItemsRequestHelperFactory__initFields;
PROCEDURE BasicOptionItemsRequestHelperFactory__init_0__p*(this: BasicOptionItemsRequestHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicOptionItemsRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicOptionItemsRequestHelperFactory__init_0__p;
PROCEDURE BasicOptionItemsRequestHelperFactory__new_0__p*(): Object;
  VAR this: BasicOptionItemsRequestHelperFactory;
BEGIN
    BasicOptionItemsRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicOptionItemsRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicOptionItemsRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: BasicOptionItemsRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(BasicOptionItemsRequestHelperFactory__uget_FACTORYNAME(this.jself), BasicOptionItemsRequestHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

