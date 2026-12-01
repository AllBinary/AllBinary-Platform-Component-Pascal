(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass BasicTextEmailHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  BasicTextEmailHelperFactory* = POINTER TO BasicTextEmailHelperFactoryDesc;
  BasicTextEmailHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BasicTextEmailHelperFactory__sinit: BOOLEAN;
  BasicTextEmailHelperFactory__sv_CLASSNAME*: Object;
  BasicTextEmailHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE BasicTextEmailHelperFactory__sget_CLASSNAME*(): Object; BEGIN BasicTextEmailHelperFactory__clinit(); RETURN BasicTextEmailHelperFactory__sv_CLASSNAME END BasicTextEmailHelperFactory__sget_CLASSNAME;
PROCEDURE BasicTextEmailHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN BasicTextEmailHelperFactory__clinit(); BasicTextEmailHelperFactory__sv_CLASSNAME := v; RETURN v END BasicTextEmailHelperFactory__sset_CLASSNAME;
PROCEDURE BasicTextEmailHelperFactory__sget_FACTORYNAME*(): Object; BEGIN BasicTextEmailHelperFactory__clinit(); RETURN BasicTextEmailHelperFactory__sv_FACTORYNAME END BasicTextEmailHelperFactory__sget_FACTORYNAME;
PROCEDURE BasicTextEmailHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN BasicTextEmailHelperFactory__clinit(); BasicTextEmailHelperFactory__sv_FACTORYNAME := v; RETURN v END BasicTextEmailHelperFactory__sset_FACTORYNAME;
PROCEDURE BasicTextEmailHelperFactory__clinit*();
BEGIN
    IF BasicTextEmailHelperFactory__sinit THEN RETURN END;
    BasicTextEmailHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicTextEmailHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.BasicTextEmailHelper");
    IF jr_exc # NIL THEN RETURN END;
    BasicTextEmailHelperFactory__sv_FACTORYNAME := jr_str("BasicTextEmailHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END BasicTextEmailHelperFactory__clinit;
PROCEDURE BasicTextEmailHelperFactory__initFields*(this: BasicTextEmailHelperFactory);
BEGIN
END BasicTextEmailHelperFactory__initFields;
PROCEDURE BasicTextEmailHelperFactory__init_0__p*(this: BasicTextEmailHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicTextEmailHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicTextEmailHelperFactory__init_0__p;
PROCEDURE BasicTextEmailHelperFactory__new_0__p*(): Object;
  VAR this: BasicTextEmailHelperFactory;
BEGIN
    BasicTextEmailHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicTextEmailHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicTextEmailHelperFactory__new_0__p;
PROCEDURE (VAR this: BasicTextEmailHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(BasicTextEmailHelperFactory__uget_FACTORYNAME(this.jself), BasicTextEmailHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

