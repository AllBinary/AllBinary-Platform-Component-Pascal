(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass CategoryRequestHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  CategoryRequestHelperFactory* = POINTER TO CategoryRequestHelperFactoryDesc;
  CategoryRequestHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  CategoryRequestHelperFactory__sinit: BOOLEAN;
  CategoryRequestHelperFactory__sv_CLASSNAME*: Object;
  CategoryRequestHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE CategoryRequestHelperFactory__sget_CLASSNAME*(): Object; BEGIN CategoryRequestHelperFactory__clinit(); RETURN CategoryRequestHelperFactory__sv_CLASSNAME END CategoryRequestHelperFactory__sget_CLASSNAME;
PROCEDURE CategoryRequestHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN CategoryRequestHelperFactory__clinit(); CategoryRequestHelperFactory__sv_CLASSNAME := v; RETURN v END CategoryRequestHelperFactory__sset_CLASSNAME;
PROCEDURE CategoryRequestHelperFactory__sget_FACTORYNAME*(): Object; BEGIN CategoryRequestHelperFactory__clinit(); RETURN CategoryRequestHelperFactory__sv_FACTORYNAME END CategoryRequestHelperFactory__sget_FACTORYNAME;
PROCEDURE CategoryRequestHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN CategoryRequestHelperFactory__clinit(); CategoryRequestHelperFactory__sv_FACTORYNAME := v; RETURN v END CategoryRequestHelperFactory__sset_FACTORYNAME;
PROCEDURE CategoryRequestHelperFactory__clinit*();
BEGIN
    IF CategoryRequestHelperFactory__sinit THEN RETURN END;
    CategoryRequestHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CategoryRequestHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.CategoryRequestHelper");
    IF jr_exc # NIL THEN RETURN END;
    CategoryRequestHelperFactory__sv_FACTORYNAME := jr_str("CategoryRequestHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END CategoryRequestHelperFactory__clinit;
PROCEDURE CategoryRequestHelperFactory__initFields*(this: CategoryRequestHelperFactory);
BEGIN
END CategoryRequestHelperFactory__initFields;
PROCEDURE CategoryRequestHelperFactory__init_0__p*(this: CategoryRequestHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CategoryRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CategoryRequestHelperFactory__init_0__p;
PROCEDURE CategoryRequestHelperFactory__new_0__p*(): Object;
  VAR this: CategoryRequestHelperFactory;
BEGIN
    CategoryRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CategoryRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CategoryRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: CategoryRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(CategoryRequestHelperFactory__uget_FACTORYNAME(this.jself), CategoryRequestHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

