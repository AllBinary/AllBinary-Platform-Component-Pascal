(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic*)

(*jclass PropertyInitUtil extends Object*)
TYPE
  PropertyInitUtil* = POINTER TO PropertyInitUtilDesc;
  PropertyInitUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PropertyInitUtil__sinit: BOOLEAN;
  PropertyInitUtil__sv_instance*: Object;
PROCEDURE PropertyInitUtil__sget_instance*(): Object; BEGIN PropertyInitUtil__clinit(); RETURN PropertyInitUtil__sv_instance END PropertyInitUtil__sget_instance;
PROCEDURE PropertyInitUtil__sset_instance*(v: Object): Object; BEGIN PropertyInitUtil__clinit(); PropertyInitUtil__sv_instance := v; RETURN v END PropertyInitUtil__sset_instance;
PROCEDURE PropertyInitUtil__clinit*();
BEGIN
    IF PropertyInitUtil__sinit THEN RETURN END;
    PropertyInitUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PropertyInitUtil__sv_instance := PropertyInitUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PropertyInitUtil__clinit;
PROCEDURE PropertyInitUtil__initFields*(this: PropertyInitUtil);
BEGIN
END PropertyInitUtil__initFields;
PROCEDURE PropertyInitUtil__init_0__p*(this: PropertyInitUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PropertyInitUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PropertyInitUtil__init_0__p;
PROCEDURE PropertyInitUtil__new_0__p*(): Object;
  VAR this: PropertyInitUtil;
BEGIN
    PropertyInitUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PropertyInitUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PropertyInitUtil__new_0__p;
PROCEDURE PropertyInitUtil__s_getInstance_1__pI*(l_value: INTEGER): Object;
  VAR
    l_commonStrings: Object;
    l_logUtil: Object;
BEGIN
    PropertyInitUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_putF_3__hTOT__cLogUtil(l_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("PropertyInitUtil: ")), l_value)), l_logUtil, jgetf_CONSTRUCTOR__cCommonStrings(l_commonStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PropertyInitUtil__sget_instance();
    RETURN NIL;
END PropertyInitUtil__s_getInstance_1__pI;

