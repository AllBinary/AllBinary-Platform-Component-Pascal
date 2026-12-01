(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass TouchScreenType extends Object*)
TYPE
  TouchScreenType* = POINTER TO TouchScreenTypeDesc;
  TouchScreenTypeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
  END;
VAR
  TouchScreenType__sinit: BOOLEAN;
PROCEDURE TouchScreenType__clinit*();
BEGIN
    IF TouchScreenType__sinit THEN RETURN END;
    TouchScreenType__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TouchScreenType__clinit;
PROCEDURE TouchScreenType__initFields*(this: TouchScreenType);
BEGIN
END TouchScreenType__initFields;
PROCEDURE TouchScreenType__init_1__pT*(this: TouchScreenType; l_name: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TouchScreenType__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
END TouchScreenType__init_1__pT;
PROCEDURE TouchScreenType__new_1__pT*(l_name: Object): Object;
  VAR this: TouchScreenType;
BEGIN
    TouchScreenType__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TouchScreenType__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TouchScreenType__new_1__pT;
PROCEDURE (VAR this: TouchScreenTypeDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: TouchScreenTypeDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN TouchScreenType__u_getName_0__h(this.jself);
    RETURN NIL;
END m_toString_0__p_rT;

