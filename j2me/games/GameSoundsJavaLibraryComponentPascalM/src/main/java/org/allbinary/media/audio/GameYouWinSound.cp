(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass GameYouWinSound extends CompositeSound*)
TYPE
  GameYouWinSound* = POINTER TO GameYouWinSoundDesc;
  GameYouWinSoundDesc* = EXTENSIBLE RECORD (CompositeSoundDesc)
  END;
VAR
  GameYouWinSound__sinit: BOOLEAN;
  GameYouWinSound__sv_soundInterface*: Object;
PROCEDURE GameYouWinSound__sget_soundInterface*(): Object; BEGIN GameYouWinSound__clinit(); RETURN GameYouWinSound__sv_soundInterface END GameYouWinSound__sget_soundInterface;
PROCEDURE GameYouWinSound__sset_soundInterface*(v: Object): Object; BEGIN GameYouWinSound__clinit(); GameYouWinSound__sv_soundInterface := v; RETURN v END GameYouWinSound__sset_soundInterface;
PROCEDURE GameYouWinSound__clinit*();
BEGIN
    IF GameYouWinSound__sinit THEN RETURN END;
    GameYouWinSound__sinit := TRUE;
    CompositeSound__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameYouWinSound__sv_soundInterface := GameYouWinSound__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameYouWinSound__clinit;
PROCEDURE GameYouWinSound__initFields*(this: GameYouWinSound);
BEGIN
END GameYouWinSound__initFields;
PROCEDURE GameYouWinSound__init_0__p*(this: GameYouWinSound);
BEGIN
        CompositeSound__init_1__hT(this, jr_str("resource:/wav/youwin.wav"));
        IF jr_exc # NIL THEN RETURN END;
        GameYouWinSound__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END GameYouWinSound__init_0__p;
PROCEDURE GameYouWinSound__new_0__p*(): Object;
  VAR this: GameYouWinSound;
BEGIN
    GameYouWinSound__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameYouWinSound__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameYouWinSound__new_0__p;
PROCEDURE GameYouWinSound__s_getInstance_0__p*(): Object;
BEGIN
    GameYouWinSound__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GameYouWinSound__sget_soundInterface();
    RETURN NIL;
END GameYouWinSound__s_getInstance_0__p;

