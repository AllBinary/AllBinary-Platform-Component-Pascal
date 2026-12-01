(* Generated Code Do Not Modify *)
(*jpackage taghelpers.transform.info*)

(*jclass TransformInfoHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  TransformInfoHelperFactory* = POINTER TO TransformInfoHelperFactoryDesc;
  TransformInfoHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TransformInfoHelperFactory__sinit: BOOLEAN;
  TransformInfoHelperFactory__sv_CLASSNAME*: Object;
  TransformInfoHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE TransformInfoHelperFactory__sget_CLASSNAME*(): Object; BEGIN TransformInfoHelperFactory__clinit(); RETURN TransformInfoHelperFactory__sv_CLASSNAME END TransformInfoHelperFactory__sget_CLASSNAME;
PROCEDURE TransformInfoHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN TransformInfoHelperFactory__clinit(); TransformInfoHelperFactory__sv_CLASSNAME := v; RETURN v END TransformInfoHelperFactory__sset_CLASSNAME;
PROCEDURE TransformInfoHelperFactory__sget_FACTORYNAME*(): Object; BEGIN TransformInfoHelperFactory__clinit(); RETURN TransformInfoHelperFactory__sv_FACTORYNAME END TransformInfoHelperFactory__sget_FACTORYNAME;
PROCEDURE TransformInfoHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN TransformInfoHelperFactory__clinit(); TransformInfoHelperFactory__sv_FACTORYNAME := v; RETURN v END TransformInfoHelperFactory__sset_FACTORYNAME;
PROCEDURE TransformInfoHelperFactory__clinit*();
BEGIN
    IF TransformInfoHelperFactory__sinit THEN RETURN END;
    TransformInfoHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoHelperFactory__sv_CLASSNAME := jr_str("taghelpers.transform.info.TransformInfoHelper");
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoHelperFactory__sv_FACTORYNAME := jr_str("TransformInfoHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoHelperFactory__clinit;
PROCEDURE TransformInfoHelperFactory__initFields*(this: TransformInfoHelperFactory);
BEGIN
END TransformInfoHelperFactory__initFields;
PROCEDURE TransformInfoHelperFactory__init_0__p*(this: TransformInfoHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoHelperFactory__init_0__p;
PROCEDURE TransformInfoHelperFactory__new_0__p*(): Object;
  VAR this: TransformInfoHelperFactory;
BEGIN
    TransformInfoHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoHelperFactory__new_0__p;
PROCEDURE (VAR this: TransformInfoHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(TransformInfoHelperFactory__uget_FACTORYNAME(this.jself), TransformInfoHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

