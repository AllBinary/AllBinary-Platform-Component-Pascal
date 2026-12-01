(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.device*)

(*jclass LoadTextures extends Object*)
TYPE
  LoadTextures* = POINTER TO LoadTexturesDesc;
  LoadTexturesDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  LoadTextures__sinit: BOOLEAN;
PROCEDURE LoadTextures__clinit*();
BEGIN
    IF LoadTextures__sinit THEN RETURN END;
    LoadTextures__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LoadTextures__clinit;
PROCEDURE LoadTextures__initFields*(this: LoadTextures);
BEGIN
END LoadTextures__initFields;
PROCEDURE LoadTextures__init_0__p*(this: LoadTextures);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LoadTextures__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LoadTextures__init_0__p;
PROCEDURE LoadTextures__new_0__p*(): Object;
  VAR this: LoadTextures;
BEGIN
    LoadTextures__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LoadTextures__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LoadTextures__new_0__p;
PROCEDURE (VAR this: LoadTexturesDesc) m_load_1__pO_rV*(l_gl: Object), EXTENSIBLE;
BEGIN
END m_load_1__pO_rV;

