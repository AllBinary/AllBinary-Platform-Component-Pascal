(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass FormType extends Object*)
TYPE
  FormType* = POINTER TO FormTypeDesc;
  FormTypeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
  END;
VAR
  FormType__sinit: BOOLEAN;
PROCEDURE FormType__clinit*();
BEGIN
    IF FormType__sinit THEN RETURN END;
    FormType__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END FormType__clinit;
PROCEDURE FormType__initFields*(this: FormType);
BEGIN
END FormType__initFields;
PROCEDURE FormType__init_1__pT*(this: FormType; l_name: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FormType__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
END FormType__init_1__pT;
PROCEDURE FormType__new_1__pT*(l_name: Object): Object;
  VAR this: FormType;
BEGIN
    FormType__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FormType__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FormType__new_1__pT;
PROCEDURE (VAR this: FormTypeDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_toString_0__p_rT;

