(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.identification*)

(*jclass GroupCommonFactory extends Object*)
TYPE
  GroupCommonFactory* = POINTER TO GroupCommonFactoryDesc;
  GroupCommonFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_ID*: Object;
    f_GROUP_NAME_LABEL*: Object;
    f_ID_LABEL*: Object;
    f_ADDING_LABEL*: Object;
    f_TO_LABEL*: Object;
  END;
VAR
  GroupCommonFactory__sinit: BOOLEAN;
  GroupCommonFactory__sv_instance*: Object;
PROCEDURE GroupCommonFactory__sget_instance*(): Object; BEGIN GroupCommonFactory__clinit(); RETURN GroupCommonFactory__sv_instance END GroupCommonFactory__sget_instance;
PROCEDURE GroupCommonFactory__sset_instance*(v: Object): Object; BEGIN GroupCommonFactory__clinit(); GroupCommonFactory__sv_instance := v; RETURN v END GroupCommonFactory__sset_instance;
PROCEDURE GroupCommonFactory__clinit*();
BEGIN
    IF GroupCommonFactory__sinit THEN RETURN END;
    GroupCommonFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GroupCommonFactory__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END GroupCommonFactory__clinit;
PROCEDURE GroupCommonFactory__initFields*(this: GroupCommonFactory);
BEGIN
    this.f_ID := jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 10);
    IF jr_exc # NIL THEN RETURN END;
    this.f_GROUP_NAME_LABEL := jr_str("Group Name: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ID_LABEL := jr_str(" Id: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ADDING_LABEL := jr_str("Adding: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TO_LABEL := jr_str(" to: ");
    IF jr_exc # NIL THEN RETURN END;
END GroupCommonFactory__initFields;
PROCEDURE GroupCommonFactory__init_0__p*(this: GroupCommonFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GroupCommonFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GroupCommonFactory__init_0__p;
PROCEDURE GroupCommonFactory__new_0__p*(): Object;
  VAR this: GroupCommonFactory;
BEGIN
    GroupCommonFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GroupCommonFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GroupCommonFactory__new_0__p;
PROCEDURE GroupCommonFactory__s_getInstance_0__p*(): Object;
BEGIN
    GroupCommonFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (GroupCommonFactory__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(GroupCommonFactory__sget_instance(), GroupCommonFactory__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_GroupCommonFactory(GroupCommonFactory__sget_instance());
    RETURN NIL;
END GroupCommonFactory__s_getInstance_0__p;

