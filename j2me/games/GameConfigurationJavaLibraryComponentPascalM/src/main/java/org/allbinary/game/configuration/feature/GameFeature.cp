(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration.feature*)

(*jclass GameFeature extends Feature*)
TYPE
  GameFeature* = POINTER TO GameFeatureDesc;
  GameFeatureDesc* = EXTENSIBLE RECORD (FeatureDesc)
  END;
VAR
  GameFeature__sinit: BOOLEAN;
PROCEDURE GameFeature__clinit*();
BEGIN
    IF GameFeature__sinit THEN RETURN END;
    GameFeature__sinit := TRUE;
    Feature__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameFeature__clinit;
PROCEDURE GameFeature__initFields*(this: GameFeature);
BEGIN
END GameFeature__initFields;
PROCEDURE GameFeature__init_1__pT*(this: GameFeature; l_name: Object);
BEGIN
        Feature__init_1__hT(this, l_name);
        IF jr_exc # NIL THEN RETURN END;
        GameFeature__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END GameFeature__init_1__pT;
PROCEDURE GameFeature__new_1__pT*(l_name: Object): Object;
  VAR this: GameFeature;
BEGIN
    GameFeature__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameFeature__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameFeature__new_1__pT;

