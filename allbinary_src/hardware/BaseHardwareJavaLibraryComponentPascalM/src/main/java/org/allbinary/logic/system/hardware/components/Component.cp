(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.hardware.components*)

(*jclass Component extends Object*)
TYPE
  Component* = POINTER TO ComponentDesc;
  ComponentDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
  END;
VAR
  Component__sinit: BOOLEAN;
PROCEDURE Component__clinit*();
BEGIN
    IF Component__sinit THEN RETURN END;
    Component__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Component__clinit;
PROCEDURE Component__initFields*(this: Component);
BEGIN
END Component__initFields;
PROCEDURE Component__init_1__pT*(this: Component; l_componentName: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Component__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_componentName;
END Component__init_1__pT;
PROCEDURE Component__new_1__pT*(l_componentName: Object): Object;
  VAR this: Component;
BEGIN
    Component__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Component__init_1__pT(this, l_componentName);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Component__new_1__pT;
PROCEDURE (VAR this: ComponentDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_toString_0__p_rT;

