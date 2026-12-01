(* Generated Code Do Not Modify *)
(*jpackage taghelpers.transform.info*)

(*jclass TransformInfoRequestHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  TransformInfoRequestHelperFactory* = POINTER TO TransformInfoRequestHelperFactoryDesc;
  TransformInfoRequestHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TransformInfoRequestHelperFactory__sinit: BOOLEAN;
  TransformInfoRequestHelperFactory__sv_CLASSNAME*: Object;
  TransformInfoRequestHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE TransformInfoRequestHelperFactory__sget_CLASSNAME*(): Object; BEGIN TransformInfoRequestHelperFactory__clinit(); RETURN TransformInfoRequestHelperFactory__sv_CLASSNAME END TransformInfoRequestHelperFactory__sget_CLASSNAME;
PROCEDURE TransformInfoRequestHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN TransformInfoRequestHelperFactory__clinit(); TransformInfoRequestHelperFactory__sv_CLASSNAME := v; RETURN v END TransformInfoRequestHelperFactory__sset_CLASSNAME;
PROCEDURE TransformInfoRequestHelperFactory__sget_FACTORYNAME*(): Object; BEGIN TransformInfoRequestHelperFactory__clinit(); RETURN TransformInfoRequestHelperFactory__sv_FACTORYNAME END TransformInfoRequestHelperFactory__sget_FACTORYNAME;
PROCEDURE TransformInfoRequestHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN TransformInfoRequestHelperFactory__clinit(); TransformInfoRequestHelperFactory__sv_FACTORYNAME := v; RETURN v END TransformInfoRequestHelperFactory__sset_FACTORYNAME;
PROCEDURE TransformInfoRequestHelperFactory__clinit*();
BEGIN
    IF TransformInfoRequestHelperFactory__sinit THEN RETURN END;
    TransformInfoRequestHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoRequestHelperFactory__sv_CLASSNAME := jr_str("taghelpers.transform.info.TransformInfoRequestHelper");
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoRequestHelperFactory__sv_FACTORYNAME := jr_str("TransformInfoRequestHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoRequestHelperFactory__clinit;
PROCEDURE TransformInfoRequestHelperFactory__initFields*(this: TransformInfoRequestHelperFactory);
BEGIN
END TransformInfoRequestHelperFactory__initFields;
PROCEDURE TransformInfoRequestHelperFactory__init_0__p*(this: TransformInfoRequestHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoRequestHelperFactory__init_0__p;
PROCEDURE TransformInfoRequestHelperFactory__new_0__p*(): Object;
  VAR this: TransformInfoRequestHelperFactory;
BEGIN
    TransformInfoRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: TransformInfoRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(TransformInfoRequestHelperFactory__uget_FACTORYNAME(this.jself), TransformInfoRequestHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

