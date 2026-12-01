(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration.feature*)

(*jclass InputFeature extends Feature*)
TYPE
  InputFeature* = POINTER TO InputFeatureDesc;
  InputFeatureDesc* = EXTENSIBLE RECORD (FeatureDesc)
  END;
VAR
  InputFeature__sinit: BOOLEAN;
PROCEDURE InputFeature__clinit*();
BEGIN
    IF InputFeature__sinit THEN RETURN END;
    InputFeature__sinit := TRUE;
    Feature__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InputFeature__clinit;
PROCEDURE InputFeature__initFields*(this: InputFeature);
BEGIN
END InputFeature__initFields;
PROCEDURE InputFeature__init_1__pT*(this: InputFeature; l_name: Object);
BEGIN
        Feature__init_1__hT(this, l_name);
        IF jr_exc # NIL THEN RETURN END;
        InputFeature__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END InputFeature__init_1__pT;
PROCEDURE InputFeature__new_1__pT*(l_name: Object): Object;
  VAR this: InputFeature;
BEGIN
    InputFeature__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputFeature__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputFeature__new_1__pT;

