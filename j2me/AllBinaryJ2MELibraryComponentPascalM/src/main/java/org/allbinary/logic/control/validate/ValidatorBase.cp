(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.control.validate*)

(*jclass ValidatorBase extends Object implements ValidatorBaseInterface*)
TYPE
  ValidatorBase* = POINTER TO ValidatorBaseDesc;
  ValidatorBaseDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ValidatorBase__sinit: BOOLEAN;
  ValidatorBase__sv_instance*: Object;
PROCEDURE ValidatorBase__sget_instance*(): Object; BEGIN ValidatorBase__clinit(); RETURN ValidatorBase__sv_instance END ValidatorBase__sget_instance;
PROCEDURE ValidatorBase__sset_instance*(v: Object): Object; BEGIN ValidatorBase__clinit(); ValidatorBase__sv_instance := v; RETURN v END ValidatorBase__sset_instance;
PROCEDURE ValidatorBase__clinit*();
BEGIN
    IF ValidatorBase__sinit THEN RETURN END;
    ValidatorBase__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ValidatorBase__sv_instance := ValidatorBase__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ValidatorBase__clinit;
PROCEDURE ValidatorBase__initFields*(this: ValidatorBase);
BEGIN
END ValidatorBase__initFields;
PROCEDURE ValidatorBase__s_getInstance_0__p*(): Object;
BEGIN
    ValidatorBase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ValidatorBase__sget_instance();
    RETURN NIL;
END ValidatorBase__s_getInstance_0__p;
PROCEDURE ValidatorBase__init_0__p*(this: ValidatorBase);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ValidatorBase__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ValidatorBase__init_0__p;
PROCEDURE ValidatorBase__new_0__p*(): Object;
  VAR this: ValidatorBase;
BEGIN
    ValidatorBase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ValidatorBase__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ValidatorBase__new_0__p;
PROCEDURE (VAR this: ValidatorBaseDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_TRUE__cBooleanFactory(BooleanFactory__s_getInstance_0__h());
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: ValidatorBaseDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: ValidatorBaseDesc) m_toHashtable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_NULL_TABLE__cStdUtil(StdUtil__s_getInstance_0__h());
    RETURN NIL;
END m_toHashtable_0__p_rO;
PROCEDURE (VAR this: ValidatorBaseDesc) m_toList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h());
    RETURN NIL;
END m_toList_0__p_rO;

