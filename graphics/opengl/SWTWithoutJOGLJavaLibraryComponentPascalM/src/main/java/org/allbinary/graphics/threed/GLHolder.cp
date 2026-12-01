(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.threed*)

(*jclass GLHolder extends Object*)
TYPE
  GLHolder* = POINTER TO GLHolderDesc;
  GLHolderDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_isCreated*: BOOLEAN;
  END;
VAR
  GLHolder__sinit: BOOLEAN;
PROCEDURE GLHolder__clinit*();
BEGIN
    IF GLHolder__sinit THEN RETURN END;
    GLHolder__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GLHolder__clinit;
PROCEDURE GLHolder__initFields*(this: GLHolder);
BEGIN
    this.f_isCreated := TRUE;
END GLHolder__initFields;
PROCEDURE GLHolder__init_0__p*(this: GLHolder);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GLHolder__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GLHolder__init_0__p;
PROCEDURE GLHolder__new_0__p*(): Object;
  VAR this: GLHolder;
BEGIN
    GLHolder__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GLHolder__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GLHolder__new_0__p;
PROCEDURE (VAR this: GLHolderDesc) m_runOnSurfaceCreated_1__pO_rV*(l_renderer: Object), EXTENSIBLE;
BEGIN
END m_runOnSurfaceCreated_1__pO_rV;
PROCEDURE (VAR this: GLHolderDesc) m_runOnSurfaceChanged_3__pOII_rV*(l_renderer: Object; l_width: INTEGER; l_height: INTEGER), EXTENSIBLE;
BEGIN
END m_runOnSurfaceChanged_3__pOII_rV;
PROCEDURE (VAR this: GLHolderDesc) m_run_1__pO_rV*(l_renderer: Object), EXTENSIBLE;
BEGIN
END m_run_1__pO_rV;

