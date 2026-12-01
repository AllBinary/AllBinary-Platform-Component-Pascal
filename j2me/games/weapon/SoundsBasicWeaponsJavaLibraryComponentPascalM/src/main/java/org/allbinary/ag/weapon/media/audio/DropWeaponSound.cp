(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.ag.weapon.media.audio*)

(*jclass DropWeaponSound extends CompositeSound*)
TYPE
  DropWeaponSound* = POINTER TO DropWeaponSoundDesc;
  DropWeaponSoundDesc* = EXTENSIBLE RECORD (CompositeSoundDesc)
  END;
VAR
  DropWeaponSound__sinit: BOOLEAN;
  DropWeaponSound__sv_soundInterface*: Object;
PROCEDURE DropWeaponSound__sget_soundInterface*(): Object; BEGIN DropWeaponSound__clinit(); RETURN DropWeaponSound__sv_soundInterface END DropWeaponSound__sget_soundInterface;
PROCEDURE DropWeaponSound__sset_soundInterface*(v: Object): Object; BEGIN DropWeaponSound__clinit(); DropWeaponSound__sv_soundInterface := v; RETURN v END DropWeaponSound__sset_soundInterface;
PROCEDURE DropWeaponSound__clinit*();
BEGIN
    IF DropWeaponSound__sinit THEN RETURN END;
    DropWeaponSound__sinit := TRUE;
    CompositeSound__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DropWeaponSound__sv_soundInterface := DropWeaponSound__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DropWeaponSound__clinit;
PROCEDURE DropWeaponSound__initFields*(this: DropWeaponSound);
BEGIN
END DropWeaponSound__initFields;
PROCEDURE DropWeaponSound__init_0__p*(this: DropWeaponSound);
BEGIN
        CompositeSound__init_1__hT(this, jr_str("resource:/wav/mine.wav"));
        IF jr_exc # NIL THEN RETURN END;
        DropWeaponSound__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END DropWeaponSound__init_0__p;
PROCEDURE DropWeaponSound__new_0__p*(): Object;
  VAR this: DropWeaponSound;
BEGIN
    DropWeaponSound__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DropWeaponSound__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DropWeaponSound__new_0__p;
PROCEDURE DropWeaponSound__s_getInstance_0__p*(): Object;
BEGIN
    DropWeaponSound__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DropWeaponSound__sget_soundInterface();
    RETURN NIL;
END DropWeaponSound__s_getInstance_0__p;

