(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass GameYouLoseSound extends CompositeSound*)
TYPE
  GameYouLoseSound* = POINTER TO GameYouLoseSoundDesc;
  GameYouLoseSoundDesc* = EXTENSIBLE RECORD (CompositeSoundDesc)
  END;
VAR
  GameYouLoseSound__sinit: BOOLEAN;
  GameYouLoseSound__sv_soundInterface*: Object;
PROCEDURE GameYouLoseSound__sget_soundInterface*(): Object; BEGIN GameYouLoseSound__clinit(); RETURN GameYouLoseSound__sv_soundInterface END GameYouLoseSound__sget_soundInterface;
PROCEDURE GameYouLoseSound__sset_soundInterface*(v: Object): Object; BEGIN GameYouLoseSound__clinit(); GameYouLoseSound__sv_soundInterface := v; RETURN v END GameYouLoseSound__sset_soundInterface;
PROCEDURE GameYouLoseSound__clinit*();
BEGIN
    IF GameYouLoseSound__sinit THEN RETURN END;
    GameYouLoseSound__sinit := TRUE;
    CompositeSound__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameYouLoseSound__sv_soundInterface := GameYouLoseSound__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameYouLoseSound__clinit;
PROCEDURE GameYouLoseSound__initFields*(this: GameYouLoseSound);
BEGIN
END GameYouLoseSound__initFields;
PROCEDURE GameYouLoseSound__init_0__p*(this: GameYouLoseSound);
BEGIN
        CompositeSound__init_1__hT(this, jr_str("resource:/wav/youlose.wav"));
        IF jr_exc # NIL THEN RETURN END;
        GameYouLoseSound__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END GameYouLoseSound__init_0__p;
PROCEDURE GameYouLoseSound__new_0__p*(): Object;
  VAR this: GameYouLoseSound;
BEGIN
    GameYouLoseSound__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameYouLoseSound__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameYouLoseSound__new_0__p;
PROCEDURE GameYouLoseSound__s_getInstance_0__p*(): Object;
BEGIN
    GameYouLoseSound__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GameYouLoseSound__sget_soundInterface();
    RETURN NIL;
END GameYouLoseSound__s_getInstance_0__p;

