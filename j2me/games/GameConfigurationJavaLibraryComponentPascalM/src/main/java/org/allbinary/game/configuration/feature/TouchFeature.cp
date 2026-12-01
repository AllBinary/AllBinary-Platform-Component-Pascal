(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration.feature*)

(*jclass TouchFeature extends Feature*)
TYPE
  TouchFeature* = POINTER TO TouchFeatureDesc;
  TouchFeatureDesc* = EXTENSIBLE RECORD (FeatureDesc)
  END;
VAR
  TouchFeature__sinit: BOOLEAN;
PROCEDURE TouchFeature__clinit*();
BEGIN
    IF TouchFeature__sinit THEN RETURN END;
    TouchFeature__sinit := TRUE;
    Feature__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TouchFeature__clinit;
PROCEDURE TouchFeature__initFields*(this: TouchFeature);
BEGIN
END TouchFeature__initFields;
PROCEDURE TouchFeature__init_1__pT*(this: TouchFeature; l_name: Object);
BEGIN
        Feature__init_1__hT(this, l_name);
        IF jr_exc # NIL THEN RETURN END;
        TouchFeature__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END TouchFeature__init_1__pT;
PROCEDURE TouchFeature__new_1__pT*(l_name: Object): Object;
  VAR this: TouchFeature;
BEGIN
    TouchFeature__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TouchFeature__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TouchFeature__new_1__pT;

