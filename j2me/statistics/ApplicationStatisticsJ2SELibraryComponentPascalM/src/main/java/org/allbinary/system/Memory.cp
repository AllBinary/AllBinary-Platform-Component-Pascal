(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.system*)

(*jclass Memory extends Object*)
TYPE
  Memory* = POINTER TO MemoryDesc;
  MemoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  Memory__sinit: BOOLEAN;
PROCEDURE Memory__clinit*();
BEGIN
    IF Memory__sinit THEN RETURN END;
    Memory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Memory__clinit;
PROCEDURE Memory__initFields*(this: Memory);
BEGIN
END Memory__initFields;
PROCEDURE Memory__init_0__p*(this: Memory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Memory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END Memory__init_0__p;
PROCEDURE Memory__new_0__p*(): Object;
  VAR this: Memory;
BEGIN
    Memory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Memory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Memory__new_0__p;
PROCEDURE Memory__s_getInfo_0__p*(): Object;
  VAR
    l_stringBuffer: Object;
BEGIN
    Memory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Memory: Free: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendlong_1__hJ__cStringMaker(l_stringBuffer, jm_freeMemory_0__h__cRuntime(Runtime__s_getRuntime_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Max: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendlong_1__hJ__cStringMaker(l_stringBuffer, jm_maxMemory_0__h__cRuntime(Runtime__s_getRuntime_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Total: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendlong_1__hJ__cStringMaker(l_stringBuffer, jm_totalMemory_0__h__cRuntime(Runtime__s_getRuntime_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END Memory__s_getInfo_0__p;

