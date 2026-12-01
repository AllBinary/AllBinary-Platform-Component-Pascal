(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass CustomLoaderHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  CustomLoaderHelperFactory* = POINTER TO CustomLoaderHelperFactoryDesc;
  CustomLoaderHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  CustomLoaderHelperFactory__sinit: BOOLEAN;
  CustomLoaderHelperFactory__sv_CLASSNAME*: Object;
  CustomLoaderHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE CustomLoaderHelperFactory__sget_CLASSNAME*(): Object; BEGIN CustomLoaderHelperFactory__clinit(); RETURN CustomLoaderHelperFactory__sv_CLASSNAME END CustomLoaderHelperFactory__sget_CLASSNAME;
PROCEDURE CustomLoaderHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN CustomLoaderHelperFactory__clinit(); CustomLoaderHelperFactory__sv_CLASSNAME := v; RETURN v END CustomLoaderHelperFactory__sset_CLASSNAME;
PROCEDURE CustomLoaderHelperFactory__sget_FACTORYNAME*(): Object; BEGIN CustomLoaderHelperFactory__clinit(); RETURN CustomLoaderHelperFactory__sv_FACTORYNAME END CustomLoaderHelperFactory__sget_FACTORYNAME;
PROCEDURE CustomLoaderHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN CustomLoaderHelperFactory__clinit(); CustomLoaderHelperFactory__sv_FACTORYNAME := v; RETURN v END CustomLoaderHelperFactory__sset_FACTORYNAME;
PROCEDURE CustomLoaderHelperFactory__clinit*();
BEGIN
    IF CustomLoaderHelperFactory__sinit THEN RETURN END;
    CustomLoaderHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CustomLoaderHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.CustomLoaderHelper");
    IF jr_exc # NIL THEN RETURN END;
    CustomLoaderHelperFactory__sv_FACTORYNAME := jr_str("CustomLoaderHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END CustomLoaderHelperFactory__clinit;
PROCEDURE CustomLoaderHelperFactory__initFields*(this: CustomLoaderHelperFactory);
BEGIN
END CustomLoaderHelperFactory__initFields;
PROCEDURE CustomLoaderHelperFactory__init_0__p*(this: CustomLoaderHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CustomLoaderHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CustomLoaderHelperFactory__init_0__p;
PROCEDURE CustomLoaderHelperFactory__new_0__p*(): Object;
  VAR this: CustomLoaderHelperFactory;
BEGIN
    CustomLoaderHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomLoaderHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomLoaderHelperFactory__new_0__p;
PROCEDURE (VAR this: CustomLoaderHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_abeClientInformation: Object;
BEGIN
        l_abeClientInformation := ServiceClientInformationInterfaceFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN HelperFactory__s_getInstance_5__hOTTOO(l_abeClientInformation, CustomLoaderHelperFactory__uget_FACTORYNAME(this.jself), CustomLoaderHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;
PROCEDURE (VAR this: CustomLoaderHelperFactoryDesc) m_getInstance_1__pO_rO*(l_abeClientInformation: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_3__hOTT(l_abeClientInformation, CustomLoaderHelperFactory__uget_FACTORYNAME(this.jself), CustomLoaderHelperFactory__sget_CLASSNAME());
    RETURN NIL;
END m_getInstance_1__pO_rO;

