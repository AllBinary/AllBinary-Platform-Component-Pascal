(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.java.character*)

(*jclass CharArrayFactory extends Object*)
TYPE
  CharArrayFactory* = POINTER TO CharArrayFactoryDesc;
  CharArrayFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_zeroCharArray*: JIntArray;
  END;
VAR
  CharArrayFactory__sinit: BOOLEAN;
  CharArrayFactory__sv_instance*: Object;
PROCEDURE CharArrayFactory__sget_instance*(): Object; BEGIN CharArrayFactory__clinit(); RETURN CharArrayFactory__sv_instance END CharArrayFactory__sget_instance;
PROCEDURE CharArrayFactory__sset_instance*(v: Object): Object; BEGIN CharArrayFactory__clinit(); CharArrayFactory__sv_instance := v; RETURN v END CharArrayFactory__sset_instance;
PROCEDURE CharArrayFactory__clinit*();
BEGIN
    IF CharArrayFactory__sinit THEN RETURN END;
    CharArrayFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CharArrayFactory__sv_instance := CharArrayFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CharArrayFactory__clinit;
PROCEDURE CharArrayFactory__initFields*(this: CharArrayFactory);
BEGIN
    this.f_zeroCharArray := jr_newIntArray(0);
    IF jr_exc # NIL THEN RETURN END;
END CharArrayFactory__initFields;
PROCEDURE CharArrayFactory__init_0__p*(this: CharArrayFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CharArrayFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CharArrayFactory__init_0__p;
PROCEDURE CharArrayFactory__new_0__p*(): Object;
  VAR this: CharArrayFactory;
BEGIN
    CharArrayFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CharArrayFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CharArrayFactory__new_0__p;
PROCEDURE CharArrayFactory__s_getInstance_0__p*(): Object;
BEGIN
    CharArrayFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CharArrayFactory__sget_instance();
    RETURN NIL;
END CharArrayFactory__s_getInstance_0__p;
PROCEDURE (VAR this: CharArrayFactoryDesc) m_getZeroCharArray_0__p_rAC*(): JIntArray, EXTENSIBLE;
BEGIN
        RETURN this.f_zeroCharArray;
    RETURN NIL;
END m_getZeroCharArray_0__p_rAC;

