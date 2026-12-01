(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass PlayerStateUtil extends Object*)
TYPE
  PlayerStateUtil* = POINTER TO PlayerStateUtilDesc;
  PlayerStateUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonStrings*: Object;
    f_UNREALIZED*: Object;
    f_REALIZED*: Object;
    f_PREFETCHED*: Object;
    f_STARTED*: Object;
    f_CLOSED*: Object;
  END;
VAR
  PlayerStateUtil__sinit: BOOLEAN;
  PlayerStateUtil__sv_instance*: Object;
PROCEDURE PlayerStateUtil__sget_instance*(): Object; BEGIN PlayerStateUtil__clinit(); RETURN PlayerStateUtil__sv_instance END PlayerStateUtil__sget_instance;
PROCEDURE PlayerStateUtil__sset_instance*(v: Object): Object; BEGIN PlayerStateUtil__clinit(); PlayerStateUtil__sv_instance := v; RETURN v END PlayerStateUtil__sset_instance;
PROCEDURE PlayerStateUtil__clinit*();
BEGIN
    IF PlayerStateUtil__sinit THEN RETURN END;
    PlayerStateUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PlayerStateUtil__sv_instance := PlayerStateUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PlayerStateUtil__clinit;
PROCEDURE PlayerStateUtil__initFields*(this: PlayerStateUtil);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_UNREALIZED := jr_str("UNREALIZED");
    IF jr_exc # NIL THEN RETURN END;
    this.f_REALIZED := jr_str("REALIZED");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PREFETCHED := jr_str("PREFETCHED");
    IF jr_exc # NIL THEN RETURN END;
    this.f_STARTED := jr_str("STARTED");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CLOSED := jr_str("CLOSED");
    IF jr_exc # NIL THEN RETURN END;
END PlayerStateUtil__initFields;
PROCEDURE PlayerStateUtil__init_0__p*(this: PlayerStateUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PlayerStateUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PlayerStateUtil__init_0__p;
PROCEDURE PlayerStateUtil__new_0__p*(): Object;
  VAR this: PlayerStateUtil;
BEGIN
    PlayerStateUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PlayerStateUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PlayerStateUtil__new_0__p;
PROCEDURE PlayerStateUtil__s_getInstance_0__p*(): Object;
BEGIN
    PlayerStateUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PlayerStateUtil__sget_instance();
    RETURN NIL;
END PlayerStateUtil__s_getInstance_0__p;
PROCEDURE (VAR this: PlayerStateUtilDesc) m_convert_1__pI_rT*(l_state: INTEGER): Object, EXTENSIBLE;
BEGIN
        IF (l_state = Player__sget_UNREALIZED()) THEN
            RETURN this.f_UNREALIZED;
        ELSIF (l_state = Player__sget_REALIZED()) THEN
            RETURN this.f_REALIZED;
        ELSIF (l_state = Player__sget_PREFETCHED()) THEN
            RETURN this.f_PREFETCHED;
        ELSIF (l_state = Player__sget_STARTED()) THEN
            RETURN this.f_STARTED;
        ELSIF (l_state = Player__sget_CLOSED()) THEN
            RETURN this.f_CLOSED;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jgetf_UNKNOWN__cCommonStrings(this.f_commonStrings);
    RETURN NIL;
END m_convert_1__pI_rT;

