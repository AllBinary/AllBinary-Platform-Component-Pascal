(* Generated Code Do Not Modify *)
(*jpackage taghelpers*)

(*jclass ValidatedViewHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  ValidatedViewHelperFactory* = POINTER TO ValidatedViewHelperFactoryDesc;
  ValidatedViewHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ValidatedViewHelperFactory__sinit: BOOLEAN;
  ValidatedViewHelperFactory__sv_CLASSNAME*: Object;
  ValidatedViewHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE ValidatedViewHelperFactory__sget_CLASSNAME*(): Object; BEGIN ValidatedViewHelperFactory__clinit(); RETURN ValidatedViewHelperFactory__sv_CLASSNAME END ValidatedViewHelperFactory__sget_CLASSNAME;
PROCEDURE ValidatedViewHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN ValidatedViewHelperFactory__clinit(); ValidatedViewHelperFactory__sv_CLASSNAME := v; RETURN v END ValidatedViewHelperFactory__sset_CLASSNAME;
PROCEDURE ValidatedViewHelperFactory__sget_FACTORYNAME*(): Object; BEGIN ValidatedViewHelperFactory__clinit(); RETURN ValidatedViewHelperFactory__sv_FACTORYNAME END ValidatedViewHelperFactory__sget_FACTORYNAME;
PROCEDURE ValidatedViewHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN ValidatedViewHelperFactory__clinit(); ValidatedViewHelperFactory__sv_FACTORYNAME := v; RETURN v END ValidatedViewHelperFactory__sset_FACTORYNAME;
PROCEDURE ValidatedViewHelperFactory__clinit*();
BEGIN
    IF ValidatedViewHelperFactory__sinit THEN RETURN END;
    ValidatedViewHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ValidatedViewHelperFactory__sv_CLASSNAME := jr_str("taghelpers.ValidationViewHelper");
    IF jr_exc # NIL THEN RETURN END;
    ValidatedViewHelperFactory__sv_FACTORYNAME := jr_str("taghelpers.ValidationViewHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END ValidatedViewHelperFactory__clinit;
PROCEDURE ValidatedViewHelperFactory__initFields*(this: ValidatedViewHelperFactory);
BEGIN
END ValidatedViewHelperFactory__initFields;
PROCEDURE ValidatedViewHelperFactory__init_0__p*(this: ValidatedViewHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ValidatedViewHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ValidatedViewHelperFactory__init_0__p;
PROCEDURE ValidatedViewHelperFactory__new_0__p*(): Object;
  VAR this: ValidatedViewHelperFactory;
BEGIN
    ValidatedViewHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ValidatedViewHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ValidatedViewHelperFactory__new_0__p;
PROCEDURE (VAR this: ValidatedViewHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(ValidatedViewHelperFactory__uget_FACTORYNAME(this.jself), ValidatedViewHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

