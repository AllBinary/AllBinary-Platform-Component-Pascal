(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables*)

(*jclass TableDataFactory extends Object*)
TYPE
  TableDataFactory* = POINTER TO TableDataFactoryDesc;
  TableDataFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_INTEGER_MAX_VALUE_STRING*: Object;
    f_ZERO_STRING*: Object;
  END;
VAR
  TableDataFactory__sinit: BOOLEAN;
  TableDataFactory__sv_instance*: Object;
PROCEDURE TableDataFactory__sget_instance*(): Object; BEGIN TableDataFactory__clinit(); RETURN TableDataFactory__sv_instance END TableDataFactory__sget_instance;
PROCEDURE TableDataFactory__sset_instance*(v: Object): Object; BEGIN TableDataFactory__clinit(); TableDataFactory__sv_instance := v; RETURN v END TableDataFactory__sset_instance;
PROCEDURE TableDataFactory__clinit*();
BEGIN
    IF TableDataFactory__sinit THEN RETURN END;
    TableDataFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TableDataFactory__sv_instance := TableDataFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TableDataFactory__clinit;
PROCEDURE TableDataFactory__initFields*(this: TableDataFactory);
BEGIN
    this.f_INTEGER_MAX_VALUE_STRING := Integer__s_toString_1__hI(Integer__sget_MAX_VALUE());
    IF jr_exc # NIL THEN RETURN END;
    this.f_ZERO_STRING := jgetf_ZERO__cCommonPhoneStrings(CommonPhoneStrings__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END TableDataFactory__initFields;
PROCEDURE TableDataFactory__init_0__p*(this: TableDataFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TableDataFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TableDataFactory__init_0__p;
PROCEDURE TableDataFactory__new_0__p*(): Object;
  VAR this: TableDataFactory;
BEGIN
    TableDataFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TableDataFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TableDataFactory__new_0__p;
PROCEDURE TableDataFactory__s_getInstance_0__p*(): Object;
BEGIN
    TableDataFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TableDataFactory__sget_instance();
    RETURN NIL;
END TableDataFactory__s_getInstance_0__p;

