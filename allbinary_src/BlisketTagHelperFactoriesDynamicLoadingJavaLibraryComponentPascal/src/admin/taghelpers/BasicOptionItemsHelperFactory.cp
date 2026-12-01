(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass BasicOptionItemsHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  BasicOptionItemsHelperFactory* = POINTER TO BasicOptionItemsHelperFactoryDesc;
  BasicOptionItemsHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BasicOptionItemsHelperFactory__sinit: BOOLEAN;
  BasicOptionItemsHelperFactory__sv_CLASSNAME*: Object;
  BasicOptionItemsHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE BasicOptionItemsHelperFactory__sget_CLASSNAME*(): Object; BEGIN BasicOptionItemsHelperFactory__clinit(); RETURN BasicOptionItemsHelperFactory__sv_CLASSNAME END BasicOptionItemsHelperFactory__sget_CLASSNAME;
PROCEDURE BasicOptionItemsHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN BasicOptionItemsHelperFactory__clinit(); BasicOptionItemsHelperFactory__sv_CLASSNAME := v; RETURN v END BasicOptionItemsHelperFactory__sset_CLASSNAME;
PROCEDURE BasicOptionItemsHelperFactory__sget_FACTORYNAME*(): Object; BEGIN BasicOptionItemsHelperFactory__clinit(); RETURN BasicOptionItemsHelperFactory__sv_FACTORYNAME END BasicOptionItemsHelperFactory__sget_FACTORYNAME;
PROCEDURE BasicOptionItemsHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN BasicOptionItemsHelperFactory__clinit(); BasicOptionItemsHelperFactory__sv_FACTORYNAME := v; RETURN v END BasicOptionItemsHelperFactory__sset_FACTORYNAME;
PROCEDURE BasicOptionItemsHelperFactory__clinit*();
BEGIN
    IF BasicOptionItemsHelperFactory__sinit THEN RETURN END;
    BasicOptionItemsHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicOptionItemsHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.BasicOptionItemsHelper");
    IF jr_exc # NIL THEN RETURN END;
    BasicOptionItemsHelperFactory__sv_FACTORYNAME := jr_str("BasicOptionItemsHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END BasicOptionItemsHelperFactory__clinit;
PROCEDURE BasicOptionItemsHelperFactory__initFields*(this: BasicOptionItemsHelperFactory);
BEGIN
END BasicOptionItemsHelperFactory__initFields;
PROCEDURE BasicOptionItemsHelperFactory__init_0__p*(this: BasicOptionItemsHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicOptionItemsHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicOptionItemsHelperFactory__init_0__p;
PROCEDURE BasicOptionItemsHelperFactory__new_0__p*(): Object;
  VAR this: BasicOptionItemsHelperFactory;
BEGIN
    BasicOptionItemsHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicOptionItemsHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicOptionItemsHelperFactory__new_0__p;
PROCEDURE (VAR this: BasicOptionItemsHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(BasicOptionItemsHelperFactory__uget_FACTORYNAME(this.jself), BasicOptionItemsHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

