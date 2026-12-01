(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration.feature*)

(*jclass GraphicsFeature extends Feature*)
TYPE
  GraphicsFeature* = POINTER TO GraphicsFeatureDesc;
  GraphicsFeatureDesc* = EXTENSIBLE RECORD (FeatureDesc)
  END;
VAR
  GraphicsFeature__sinit: BOOLEAN;
PROCEDURE GraphicsFeature__clinit*();
BEGIN
    IF GraphicsFeature__sinit THEN RETURN END;
    GraphicsFeature__sinit := TRUE;
    Feature__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GraphicsFeature__clinit;
PROCEDURE GraphicsFeature__initFields*(this: GraphicsFeature);
BEGIN
END GraphicsFeature__initFields;
PROCEDURE GraphicsFeature__init_1__pT*(this: GraphicsFeature; l_name: Object);
BEGIN
        Feature__init_1__hT(this, l_name);
        IF jr_exc # NIL THEN RETURN END;
        GraphicsFeature__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END GraphicsFeature__init_1__pT;
PROCEDURE GraphicsFeature__new_1__pT*(l_name: Object): Object;
  VAR this: GraphicsFeature;
BEGIN
    GraphicsFeature__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GraphicsFeature__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GraphicsFeature__new_1__pT;

