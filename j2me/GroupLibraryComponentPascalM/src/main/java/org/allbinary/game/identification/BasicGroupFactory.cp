(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.identification*)

(*jclass BasicGroupFactory extends Object*)
TYPE
  BasicGroupFactory* = POINTER TO BasicGroupFactoryDesc;
  BasicGroupFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
    f_NO_SUCH_GROUP*: Object;
    f_GOOD*: Object;
    f_ENEMY*: Object;
    f_ENEMY_ON_LEVEL*: Object;
    f_NONE*: Object;
    f_GOOD_ARRAY*: JObjArray;
    f_ENEMY_ARRAY*: JObjArray;
    f_ENEMY_ON_LEVEL_ARRAY*: JObjArray;
    f_NONE_ARRAY*: JObjArray;
  END;
VAR
  BasicGroupFactory__sinit: BOOLEAN;
  BasicGroupFactory__sv_instance*: Object;
PROCEDURE BasicGroupFactory__sget_instance*(): Object; BEGIN BasicGroupFactory__clinit(); RETURN BasicGroupFactory__sv_instance END BasicGroupFactory__sget_instance;
PROCEDURE BasicGroupFactory__sset_instance*(v: Object): Object; BEGIN BasicGroupFactory__clinit(); BasicGroupFactory__sv_instance := v; RETURN v END BasicGroupFactory__sset_instance;
PROCEDURE BasicGroupFactory__clinit*();
BEGIN
    IF BasicGroupFactory__sinit THEN RETURN END;
    BasicGroupFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicGroupFactory__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END BasicGroupFactory__clinit;
PROCEDURE BasicGroupFactory__initFields*(this: BasicGroupFactory);
BEGIN
    this.f_NAME := jr_str("GROUP_NAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NO_SUCH_GROUP := jr_str("No Such Group: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_GOOD := Group__new_2__hTI(jr_str("Good Guys"), jr_i16(0));
    IF jr_exc # NIL THEN RETURN END;
    this.f_ENEMY := Group__new_2__hTI(jr_str("Bad Guys"), jr_i16(1));
    IF jr_exc # NIL THEN RETURN END;
    this.f_ENEMY_ON_LEVEL := Group__new_2__hTI(jr_str("Bad Guys on Level"), jr_i16(2));
    IF jr_exc # NIL THEN RETURN END;
    this.f_NONE := Group__new_2__hTI(jr_str("Not On A Team"), jr_i16(3));
    IF jr_exc # NIL THEN RETURN END;
    this.f_GOOD_ARRAY := jr_putObj(jr_newObjArray(1), 0, this.f_GOOD);
    IF jr_exc # NIL THEN RETURN END;
    this.f_ENEMY_ARRAY := jr_putObj(jr_newObjArray(1), 0, this.f_ENEMY);
    IF jr_exc # NIL THEN RETURN END;
    this.f_ENEMY_ON_LEVEL_ARRAY := jr_putObj(jr_putObj(jr_newObjArray(2), 0, this.f_ENEMY), 1, this.f_ENEMY_ON_LEVEL);
    IF jr_exc # NIL THEN RETURN END;
    this.f_NONE_ARRAY := jr_putObj(jr_newObjArray(1), 0, this.f_NONE);
    IF jr_exc # NIL THEN RETURN END;
END BasicGroupFactory__initFields;
PROCEDURE BasicGroupFactory__init_0__p*(this: BasicGroupFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicGroupFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicGroupFactory__init_0__p;
PROCEDURE BasicGroupFactory__new_0__p*(): Object;
  VAR this: BasicGroupFactory;
BEGIN
    BasicGroupFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicGroupFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicGroupFactory__new_0__p;
PROCEDURE BasicGroupFactory__s_getInstance_0__p*(): Object;
BEGIN
    BasicGroupFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (BasicGroupFactory__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(BasicGroupFactory__sget_instance(), BasicGroupFactory__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_BasicGroupFactory(BasicGroupFactory__sget_instance());
    RETURN NIL;
END BasicGroupFactory__s_getInstance_0__p;

