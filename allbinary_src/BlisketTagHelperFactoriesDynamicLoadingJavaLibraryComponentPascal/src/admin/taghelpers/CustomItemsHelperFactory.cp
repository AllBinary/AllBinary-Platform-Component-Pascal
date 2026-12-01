(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass CustomItemsHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  CustomItemsHelperFactory* = POINTER TO CustomItemsHelperFactoryDesc;
  CustomItemsHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  CustomItemsHelperFactory__sinit: BOOLEAN;
  CustomItemsHelperFactory__sv_CLASSNAME*: Object;
  CustomItemsHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE CustomItemsHelperFactory__sget_CLASSNAME*(): Object; BEGIN CustomItemsHelperFactory__clinit(); RETURN CustomItemsHelperFactory__sv_CLASSNAME END CustomItemsHelperFactory__sget_CLASSNAME;
PROCEDURE CustomItemsHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN CustomItemsHelperFactory__clinit(); CustomItemsHelperFactory__sv_CLASSNAME := v; RETURN v END CustomItemsHelperFactory__sset_CLASSNAME;
PROCEDURE CustomItemsHelperFactory__sget_FACTORYNAME*(): Object; BEGIN CustomItemsHelperFactory__clinit(); RETURN CustomItemsHelperFactory__sv_FACTORYNAME END CustomItemsHelperFactory__sget_FACTORYNAME;
PROCEDURE CustomItemsHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN CustomItemsHelperFactory__clinit(); CustomItemsHelperFactory__sv_FACTORYNAME := v; RETURN v END CustomItemsHelperFactory__sset_FACTORYNAME;
PROCEDURE CustomItemsHelperFactory__clinit*();
BEGIN
    IF CustomItemsHelperFactory__sinit THEN RETURN END;
    CustomItemsHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CustomItemsHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.CustomItemsHelper");
    IF jr_exc # NIL THEN RETURN END;
    CustomItemsHelperFactory__sv_FACTORYNAME := jr_str("CustomItemselperFactory");
    IF jr_exc # NIL THEN RETURN END;
END CustomItemsHelperFactory__clinit;
PROCEDURE CustomItemsHelperFactory__initFields*(this: CustomItemsHelperFactory);
BEGIN
END CustomItemsHelperFactory__initFields;
PROCEDURE CustomItemsHelperFactory__init_0__p*(this: CustomItemsHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CustomItemsHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CustomItemsHelperFactory__init_0__p;
PROCEDURE CustomItemsHelperFactory__new_0__p*(): Object;
  VAR this: CustomItemsHelperFactory;
BEGIN
    CustomItemsHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomItemsHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomItemsHelperFactory__new_0__p;
PROCEDURE (VAR this: CustomItemsHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(CustomItemsHelperFactory__uget_FACTORYNAME(this.jself), CustomItemsHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

