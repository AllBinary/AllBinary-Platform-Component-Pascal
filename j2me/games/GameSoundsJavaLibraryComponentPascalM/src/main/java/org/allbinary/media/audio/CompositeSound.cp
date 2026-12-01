(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass CompositeSound extends Sound*)
TYPE
  CompositeSound* = POINTER TO CompositeSoundDesc;
  CompositeSoundDesc* = EXTENSIBLE RECORD (SoundDesc)
  END;
VAR
  CompositeSound__sinit: BOOLEAN;
PROCEDURE CompositeSound__clinit*();
BEGIN
    IF CompositeSound__sinit THEN RETURN END;
    CompositeSound__sinit := TRUE;
    Sound__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CompositeSound__clinit;
PROCEDURE CompositeSound__initFields*(this: CompositeSound);
BEGIN
END CompositeSound__initFields;
PROCEDURE CompositeSound__init_1__pT*(this: CompositeSound; l_resource: Object);
BEGIN
        Sound__init_1__hT(this, l_resource);
        IF jr_exc # NIL THEN RETURN END;
        CompositeSound__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END CompositeSound__init_1__pT;
PROCEDURE CompositeSound__new_1__pT*(l_resource: Object): Object;
  VAR this: CompositeSound;
BEGIN
    CompositeSound__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CompositeSound__init_1__pT(this, l_resource);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CompositeSound__new_1__pT;
PROCEDURE (VAR this: CompositeSoundDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
        CompositeSound__u_setPlayerP_1__hO(this.jself, PlayerComposite__new_2__hOI(AllBinaryMediaManager__s_createPlayer_1__hT(CompositeSound__u_getResource_0__h(this.jself)), 570));
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;

