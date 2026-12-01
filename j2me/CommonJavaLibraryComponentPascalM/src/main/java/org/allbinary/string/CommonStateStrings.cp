(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.string*)

(*jclass CommonStateStrings extends Object*)
TYPE
  CommonStateStrings* = POINTER TO CommonStateStringsDesc;
  CommonStateStringsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_CONTEXT*: Object;
    f_FINISH*: Object;
    f_CREATE*: Object;
    f_START*: Object;
    f_RESTART*: Object;
    f_RESUME*: Object;
    f_PAUSE*: Object;
    f_STOP*: Object;
    f_DESTROY*: Object;
    f_BIND*: Object;
    f_ON_SAVE_INSTANCE_STATE*: Object;
    f_ON_START_COMMAND*: Object;
  END;
VAR
  CommonStateStrings__sinit: BOOLEAN;
  CommonStateStrings__sv_instance*: Object;
PROCEDURE CommonStateStrings__sget_instance*(): Object; BEGIN CommonStateStrings__clinit(); RETURN CommonStateStrings__sv_instance END CommonStateStrings__sget_instance;
PROCEDURE CommonStateStrings__sset_instance*(v: Object): Object; BEGIN CommonStateStrings__clinit(); CommonStateStrings__sv_instance := v; RETURN v END CommonStateStrings__sset_instance;
PROCEDURE CommonStateStrings__clinit*();
BEGIN
    IF CommonStateStrings__sinit THEN RETURN END;
    CommonStateStrings__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CommonStateStrings__sv_instance := CommonStateStrings__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CommonStateStrings__clinit;
PROCEDURE CommonStateStrings__initFields*(this: CommonStateStrings);
BEGIN
    this.f_CONTEXT := jr_str("Context: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FINISH := jr_str("finish");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CREATE := jr_str("onCreate");
    IF jr_exc # NIL THEN RETURN END;
    this.f_START := jr_str("onStart");
    IF jr_exc # NIL THEN RETURN END;
    this.f_RESTART := jr_str("onRestart");
    IF jr_exc # NIL THEN RETURN END;
    this.f_RESUME := jr_str("onResume");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PAUSE := jr_str("onPause");
    IF jr_exc # NIL THEN RETURN END;
    this.f_STOP := jr_str("onStop");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DESTROY := jr_str("onDestroy");
    IF jr_exc # NIL THEN RETURN END;
    this.f_BIND := jr_str("onBind");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ON_SAVE_INSTANCE_STATE := jr_str("onSaveInstanceState");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ON_START_COMMAND := jr_str("onStartCommand");
    IF jr_exc # NIL THEN RETURN END;
END CommonStateStrings__initFields;
PROCEDURE CommonStateStrings__init_0__p*(this: CommonStateStrings);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CommonStateStrings__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CommonStateStrings__init_0__p;
PROCEDURE CommonStateStrings__new_0__p*(): Object;
  VAR this: CommonStateStrings;
BEGIN
    CommonStateStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CommonStateStrings__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CommonStateStrings__new_0__p;
PROCEDURE CommonStateStrings__s_getInstance_0__p*(): Object;
BEGIN
    CommonStateStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CommonStateStrings__sget_instance();
    RETURN NIL;
END CommonStateStrings__s_getInstance_0__p;

