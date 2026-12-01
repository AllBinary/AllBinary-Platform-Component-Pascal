(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image.opengles*)

(*jclass OpenGLESImageProperties extends Object*)
TYPE
  OpenGLESImageProperties* = POINTER TO OpenGLESImagePropertiesDesc;
  OpenGLESImagePropertiesDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_textureID*: INTEGER;
    f_scaleX*: SHORTREAL;
    f_scaleY*: SHORTREAL;
    f_scaleX2*: SHORTREAL;
    f_scaleY2*: SHORTREAL;
    f_angle*: INTEGER;
    f_redf*: SHORTREAL;
    f_greenf*: SHORTREAL;
    f_bluef*: SHORTREAL;
    f_alphaf*: SHORTREAL;
  END;
VAR
  OpenGLESImageProperties__sinit: BOOLEAN;
PROCEDURE OpenGLESImageProperties__clinit*();
BEGIN
    IF OpenGLESImageProperties__sinit THEN RETURN END;
    OpenGLESImageProperties__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESImageProperties__clinit;
PROCEDURE OpenGLESImageProperties__initFields*(this: OpenGLESImageProperties);
BEGIN
    this.f_textureID := (-1);
    IF jr_exc # NIL THEN RETURN END;
    this.f_scaleX := 1.0E0;
    this.f_scaleY := 1.0E0;
    this.f_scaleX2 := 1.0E0;
    this.f_scaleY2 := 1.0E0;
    this.f_redf := 1.0E0;
    this.f_greenf := 1.0E0;
    this.f_bluef := 1.0E0;
    this.f_alphaf := 1.0E0;
END OpenGLESImageProperties__initFields;
PROCEDURE OpenGLESImageProperties__init_0__p*(this: OpenGLESImageProperties);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLESImageProperties__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESImageProperties__init_0__p;
PROCEDURE OpenGLESImageProperties__new_0__p*(): Object;
  VAR this: OpenGLESImageProperties;
BEGIN
    OpenGLESImageProperties__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLESImageProperties__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLESImageProperties__new_0__p;

