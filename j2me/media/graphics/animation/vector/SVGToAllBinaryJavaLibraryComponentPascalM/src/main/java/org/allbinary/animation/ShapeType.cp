(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass ShapeType extends Object*)
TYPE
  ShapeType* = POINTER TO ShapeTypeDesc;
  ShapeTypeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
  END;
VAR
  ShapeType__sinit: BOOLEAN;
PROCEDURE ShapeType__clinit*();
BEGIN
    IF ShapeType__sinit THEN RETURN END;
    ShapeType__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ShapeType__clinit;
PROCEDURE ShapeType__initFields*(this: ShapeType);
BEGIN
END ShapeType__initFields;
PROCEDURE ShapeType__init_1__pT*(this: ShapeType; l_name: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ShapeType__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
END ShapeType__init_1__pT;
PROCEDURE ShapeType__new_1__pT*(l_name: Object): Object;
  VAR this: ShapeType;
BEGIN
    ShapeType__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShapeType__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShapeType__new_1__pT;
PROCEDURE (VAR this: ShapeTypeDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;

