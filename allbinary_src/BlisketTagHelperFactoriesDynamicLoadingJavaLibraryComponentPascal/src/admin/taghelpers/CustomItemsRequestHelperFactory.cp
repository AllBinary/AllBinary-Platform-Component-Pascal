(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass CustomItemsRequestHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  CustomItemsRequestHelperFactory* = POINTER TO CustomItemsRequestHelperFactoryDesc;
  CustomItemsRequestHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  CustomItemsRequestHelperFactory__sinit: BOOLEAN;
  CustomItemsRequestHelperFactory__sv_CLASSNAME*: Object;
  CustomItemsRequestHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE CustomItemsRequestHelperFactory__sget_CLASSNAME*(): Object; BEGIN CustomItemsRequestHelperFactory__clinit(); RETURN CustomItemsRequestHelperFactory__sv_CLASSNAME END CustomItemsRequestHelperFactory__sget_CLASSNAME;
PROCEDURE CustomItemsRequestHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN CustomItemsRequestHelperFactory__clinit(); CustomItemsRequestHelperFactory__sv_CLASSNAME := v; RETURN v END CustomItemsRequestHelperFactory__sset_CLASSNAME;
PROCEDURE CustomItemsRequestHelperFactory__sget_FACTORYNAME*(): Object; BEGIN CustomItemsRequestHelperFactory__clinit(); RETURN CustomItemsRequestHelperFactory__sv_FACTORYNAME END CustomItemsRequestHelperFactory__sget_FACTORYNAME;
PROCEDURE CustomItemsRequestHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN CustomItemsRequestHelperFactory__clinit(); CustomItemsRequestHelperFactory__sv_FACTORYNAME := v; RETURN v END CustomItemsRequestHelperFactory__sset_FACTORYNAME;
PROCEDURE CustomItemsRequestHelperFactory__clinit*();
BEGIN
    IF CustomItemsRequestHelperFactory__sinit THEN RETURN END;
    CustomItemsRequestHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CustomItemsRequestHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.CustomItemsRequestHelper");
    IF jr_exc # NIL THEN RETURN END;
    CustomItemsRequestHelperFactory__sv_FACTORYNAME := jr_str("CustomItemsRequestHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END CustomItemsRequestHelperFactory__clinit;
PROCEDURE CustomItemsRequestHelperFactory__initFields*(this: CustomItemsRequestHelperFactory);
BEGIN
END CustomItemsRequestHelperFactory__initFields;
PROCEDURE CustomItemsRequestHelperFactory__init_0__p*(this: CustomItemsRequestHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CustomItemsRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CustomItemsRequestHelperFactory__init_0__p;
PROCEDURE CustomItemsRequestHelperFactory__new_0__p*(): Object;
  VAR this: CustomItemsRequestHelperFactory;
BEGIN
    CustomItemsRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomItemsRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomItemsRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: CustomItemsRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(CustomItemsRequestHelperFactory__uget_FACTORYNAME(this.jself), CustomItemsRequestHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

