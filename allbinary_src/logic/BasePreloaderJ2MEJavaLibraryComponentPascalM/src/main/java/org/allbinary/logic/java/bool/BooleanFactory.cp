(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.java.bool*)

(*jclass BooleanFactory extends Object*)
TYPE
  BooleanFactory* = POINTER TO BooleanFactoryDesc;
  BooleanFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_TRUE*: Object;
    f_FALSE*: Object;
    f_TRUE_STRING*: Object;
    f_FALSE_STRING*: Object;
    f_YES*: Object;
    f_NO*: Object;
  END;
VAR
  BooleanFactory__sinit: BOOLEAN;
  BooleanFactory__sv_instance*: Object;
PROCEDURE BooleanFactory__sget_instance*(): Object; BEGIN BooleanFactory__clinit(); RETURN BooleanFactory__sv_instance END BooleanFactory__sget_instance;
PROCEDURE BooleanFactory__sset_instance*(v: Object): Object; BEGIN BooleanFactory__clinit(); BooleanFactory__sv_instance := v; RETURN v END BooleanFactory__sset_instance;
PROCEDURE BooleanFactory__clinit*();
BEGIN
    IF BooleanFactory__sinit THEN RETURN END;
    BooleanFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BooleanFactory__sv_instance := BooleanFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BooleanFactory__clinit;
PROCEDURE BooleanFactory__initFields*(this: BooleanFactory);
BEGIN
    this.f_TRUE := Boolean__new_1__hZ(TRUE);
    IF jr_exc # NIL THEN RETURN END;
    this.f_FALSE := Boolean__new_1__hZ(FALSE);
    IF jr_exc # NIL THEN RETURN END;
    this.f_TRUE_STRING := jm_toString_0__h__cBoolean(this.f_TRUE);
    IF jr_exc # NIL THEN RETURN END;
    this.f_FALSE_STRING := jm_toString_0__h__cBoolean(this.f_FALSE);
    IF jr_exc # NIL THEN RETURN END;
    this.f_YES := jr_str("yes");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NO := jr_str("no");
    IF jr_exc # NIL THEN RETURN END;
END BooleanFactory__initFields;
PROCEDURE BooleanFactory__init_0__p*(this: BooleanFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BooleanFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BooleanFactory__init_0__p;
PROCEDURE BooleanFactory__new_0__p*(): Object;
  VAR this: BooleanFactory;
BEGIN
    BooleanFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BooleanFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BooleanFactory__new_0__p;
PROCEDURE BooleanFactory__s_getInstance_0__p*(): Object;
BEGIN
    BooleanFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BooleanFactory__sget_instance();
    RETURN NIL;
END BooleanFactory__s_getInstance_0__p;
PROCEDURE (VAR this: BooleanFactoryDesc) m_toStringb_1__pZ_rT*(l_bool: BOOLEAN): Object, EXTENSIBLE;
BEGIN
        IF l_bool THEN
            RETURN this.f_TRUE_STRING;
        ELSE
            RETURN this.f_FALSE_STRING;
        END;
    RETURN NIL;
END m_toStringb_1__pZ_rT;

