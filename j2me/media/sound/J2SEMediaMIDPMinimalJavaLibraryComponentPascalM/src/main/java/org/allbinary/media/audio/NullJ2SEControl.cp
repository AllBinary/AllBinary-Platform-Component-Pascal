(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass NullJ2SEControl extends SoundControl*)
TYPE
  NullJ2SEControl* = POINTER TO NullJ2SEControlDesc;
  NullJ2SEControlDesc* = EXTENSIBLE RECORD (SoundControlDesc)
  END;
VAR
  NullJ2SEControl__sinit: BOOLEAN;
PROCEDURE NullJ2SEControl__clinit*();
BEGIN
    IF NullJ2SEControl__sinit THEN RETURN END;
    NullJ2SEControl__sinit := TRUE;
    SoundControl__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NullJ2SEControl__clinit;
PROCEDURE NullJ2SEControl__initFields*(this: NullJ2SEControl);
BEGIN
END NullJ2SEControl__initFields;
PROCEDURE NullJ2SEControl__init_1__pO*(this: NullJ2SEControl; l_type: Object);
BEGIN
        SoundControl__init_1__hO(this, l_type);
        IF jr_exc # NIL THEN RETURN END;
        NullJ2SEControl__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END NullJ2SEControl__init_1__pO;
PROCEDURE NullJ2SEControl__new_1__pO*(l_type: Object): Object;
  VAR this: NullJ2SEControl;
BEGIN
    NullJ2SEControl__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullJ2SEControl__init_1__pO(this, l_type);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullJ2SEControl__new_1__pO;

