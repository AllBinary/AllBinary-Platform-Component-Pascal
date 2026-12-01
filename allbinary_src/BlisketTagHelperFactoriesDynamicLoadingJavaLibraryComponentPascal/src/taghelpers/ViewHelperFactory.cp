(* Generated Code Do Not Modify *)
(*jpackage taghelpers*)

(*jclass ViewHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  ViewHelperFactory* = POINTER TO ViewHelperFactoryDesc;
  ViewHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ViewHelperFactory__sinit: BOOLEAN;
  ViewHelperFactory__sv_CLASSNAME*: Object;
  ViewHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE ViewHelperFactory__sget_CLASSNAME*(): Object; BEGIN ViewHelperFactory__clinit(); RETURN ViewHelperFactory__sv_CLASSNAME END ViewHelperFactory__sget_CLASSNAME;
PROCEDURE ViewHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN ViewHelperFactory__clinit(); ViewHelperFactory__sv_CLASSNAME := v; RETURN v END ViewHelperFactory__sset_CLASSNAME;
PROCEDURE ViewHelperFactory__sget_FACTORYNAME*(): Object; BEGIN ViewHelperFactory__clinit(); RETURN ViewHelperFactory__sv_FACTORYNAME END ViewHelperFactory__sget_FACTORYNAME;
PROCEDURE ViewHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN ViewHelperFactory__clinit(); ViewHelperFactory__sv_FACTORYNAME := v; RETURN v END ViewHelperFactory__sset_FACTORYNAME;
PROCEDURE ViewHelperFactory__clinit*();
BEGIN
    IF ViewHelperFactory__sinit THEN RETURN END;
    ViewHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ViewHelperFactory__sv_CLASSNAME := jr_str("taghelpers.ViewHelper");
    IF jr_exc # NIL THEN RETURN END;
    ViewHelperFactory__sv_FACTORYNAME := jr_str("taghelpers.ViewHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END ViewHelperFactory__clinit;
PROCEDURE ViewHelperFactory__initFields*(this: ViewHelperFactory);
BEGIN
END ViewHelperFactory__initFields;
PROCEDURE ViewHelperFactory__init_0__p*(this: ViewHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ViewHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ViewHelperFactory__init_0__p;
PROCEDURE ViewHelperFactory__new_0__p*(): Object;
  VAR this: ViewHelperFactory;
BEGIN
    ViewHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ViewHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ViewHelperFactory__new_0__p;
PROCEDURE (VAR this: ViewHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_propertiesHashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(ViewHelperFactory__uget_FACTORYNAME(this.jself), ViewHelperFactory__uget_CLASSNAME(this.jself), l_propertiesHashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

