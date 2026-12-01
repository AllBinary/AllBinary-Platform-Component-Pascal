(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration.feature*)

(*jclass SensorFeature extends Feature*)
TYPE
  SensorFeature* = POINTER TO SensorFeatureDesc;
  SensorFeatureDesc* = EXTENSIBLE RECORD (FeatureDesc)
  END;
VAR
  SensorFeature__sinit: BOOLEAN;
PROCEDURE SensorFeature__clinit*();
BEGIN
    IF SensorFeature__sinit THEN RETURN END;
    SensorFeature__sinit := TRUE;
    Feature__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SensorFeature__clinit;
PROCEDURE SensorFeature__initFields*(this: SensorFeature);
BEGIN
END SensorFeature__initFields;
PROCEDURE SensorFeature__init_1__pT*(this: SensorFeature; l_name: Object);
BEGIN
        Feature__init_1__hT(this, l_name);
        IF jr_exc # NIL THEN RETURN END;
        SensorFeature__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SensorFeature__init_1__pT;
PROCEDURE SensorFeature__new_1__pT*(l_name: Object): Object;
  VAR this: SensorFeature;
BEGIN
    SensorFeature__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SensorFeature__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SensorFeature__new_1__pT;

