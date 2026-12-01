(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles*)

(*jclass OpenGLFeature extends Feature*)
TYPE
  OpenGLFeature* = POINTER TO OpenGLFeatureDesc;
  OpenGLFeatureDesc* = EXTENSIBLE RECORD (FeatureDesc)
  END;
VAR
  OpenGLFeature__sinit: BOOLEAN;
PROCEDURE OpenGLFeature__clinit*();
BEGIN
    IF OpenGLFeature__sinit THEN RETURN END;
    OpenGLFeature__sinit := TRUE;
    Feature__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLFeature__clinit;
PROCEDURE OpenGLFeature__initFields*(this: OpenGLFeature);
BEGIN
END OpenGLFeature__initFields;
PROCEDURE OpenGLFeature__init_1__pT*(this: OpenGLFeature; l_name: Object);
BEGIN
        Feature__init_1__hT(this, l_name);
        IF jr_exc # NIL THEN RETURN END;
        OpenGLFeature__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END OpenGLFeature__init_1__pT;
PROCEDURE OpenGLFeature__new_1__pT*(l_name: Object): Object;
  VAR this: OpenGLFeature;
BEGIN
    OpenGLFeature__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLFeature__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLFeature__new_1__pT;

