(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass DowngradeSound extends CompositeSound*)
TYPE
  DowngradeSound* = POINTER TO DowngradeSoundDesc;
  DowngradeSoundDesc* = EXTENSIBLE RECORD (CompositeSoundDesc)
  END;
VAR
  DowngradeSound__sinit: BOOLEAN;
  DowngradeSound__sv_soundInterface*: Object;
PROCEDURE DowngradeSound__sget_soundInterface*(): Object; BEGIN DowngradeSound__clinit(); RETURN DowngradeSound__sv_soundInterface END DowngradeSound__sget_soundInterface;
PROCEDURE DowngradeSound__sset_soundInterface*(v: Object): Object; BEGIN DowngradeSound__clinit(); DowngradeSound__sv_soundInterface := v; RETURN v END DowngradeSound__sset_soundInterface;
PROCEDURE DowngradeSound__clinit*();
BEGIN
    IF DowngradeSound__sinit THEN RETURN END;
    DowngradeSound__sinit := TRUE;
    CompositeSound__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DowngradeSound__sv_soundInterface := DowngradeSound__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DowngradeSound__clinit;
PROCEDURE DowngradeSound__initFields*(this: DowngradeSound);
BEGIN
END DowngradeSound__initFields;
PROCEDURE DowngradeSound__init_0__p*(this: DowngradeSound);
BEGIN
        CompositeSound__init_1__hT(this, jr_str("resource:/wav/downgrade.wav"));
        IF jr_exc # NIL THEN RETURN END;
        DowngradeSound__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END DowngradeSound__init_0__p;
PROCEDURE DowngradeSound__new_0__p*(): Object;
  VAR this: DowngradeSound;
BEGIN
    DowngradeSound__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DowngradeSound__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DowngradeSound__new_0__p;
PROCEDURE DowngradeSound__s_getInstance_0__p*(): Object;
BEGIN
    DowngradeSound__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DowngradeSound__sget_soundInterface();
    RETURN NIL;
END DowngradeSound__s_getInstance_0__p;

