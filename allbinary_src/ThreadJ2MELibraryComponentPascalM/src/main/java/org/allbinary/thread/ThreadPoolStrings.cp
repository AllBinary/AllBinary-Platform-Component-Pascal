(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.thread*)

(*jclass ThreadPoolStrings extends Object*)
TYPE
  ThreadPoolStrings* = POINTER TO ThreadPoolStringsDesc;
  ThreadPoolStringsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_ADD_TASK*: Object;
    f_START_TASK*: Object;
    f_COMPLETE_TASK*: Object;
  END;
VAR
  ThreadPoolStrings__sinit: BOOLEAN;
  ThreadPoolStrings__sv_instance*: Object;
PROCEDURE ThreadPoolStrings__sget_instance*(): Object; BEGIN ThreadPoolStrings__clinit(); RETURN ThreadPoolStrings__sv_instance END ThreadPoolStrings__sget_instance;
PROCEDURE ThreadPoolStrings__sset_instance*(v: Object): Object; BEGIN ThreadPoolStrings__clinit(); ThreadPoolStrings__sv_instance := v; RETURN v END ThreadPoolStrings__sset_instance;
PROCEDURE ThreadPoolStrings__clinit*();
BEGIN
    IF ThreadPoolStrings__sinit THEN RETURN END;
    ThreadPoolStrings__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ThreadPoolStrings__sv_instance := ThreadPoolStrings__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ThreadPoolStrings__clinit;
PROCEDURE ThreadPoolStrings__initFields*(this: ThreadPoolStrings);
BEGIN
    this.f_ADD_TASK := jr_str("addTask");
    IF jr_exc # NIL THEN RETURN END;
    this.f_START_TASK := jr_str("Started Task: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_COMPLETE_TASK := jr_str("Completed Task: ");
    IF jr_exc # NIL THEN RETURN END;
END ThreadPoolStrings__initFields;
PROCEDURE ThreadPoolStrings__init_0__p*(this: ThreadPoolStrings);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ThreadPoolStrings__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ThreadPoolStrings__init_0__p;
PROCEDURE ThreadPoolStrings__new_0__p*(): Object;
  VAR this: ThreadPoolStrings;
BEGIN
    ThreadPoolStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ThreadPoolStrings__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ThreadPoolStrings__new_0__p;
PROCEDURE ThreadPoolStrings__s_getInstance_0__p*(): Object;
BEGIN
    ThreadPoolStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ThreadPoolStrings__sget_instance();
    RETURN NIL;
END ThreadPoolStrings__s_getInstance_0__p;

