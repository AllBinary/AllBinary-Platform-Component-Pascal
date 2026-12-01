(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game*)

(*jclass PlayerType extends Object*)
TYPE
  PlayerType* = POINTER TO PlayerTypeDesc;
  PlayerTypeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_id*: INTEGER;
    f_name*: Object;
  END;
VAR
  PlayerType__sinit: BOOLEAN;
PROCEDURE PlayerType__clinit*();
BEGIN
    IF PlayerType__sinit THEN RETURN END;
    PlayerType__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PlayerType__clinit;
PROCEDURE PlayerType__initFields*(this: PlayerType);
BEGIN
    this.f_name := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END PlayerType__initFields;
PROCEDURE PlayerType__init_2__pTI*(this: PlayerType; l_name: Object; l_value: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PlayerType__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
        this.f_id := l_value;
END PlayerType__init_2__pTI;
PROCEDURE PlayerType__new_2__pTI*(l_name: Object; l_value: INTEGER): Object;
  VAR this: PlayerType;
BEGIN
    PlayerType__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PlayerType__init_2__pTI(this, l_name, l_value);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PlayerType__new_2__pTI;
PROCEDURE (VAR this: PlayerTypeDesc) m_getId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_id;
    RETURN 0;
END m_getId_0__p_rI;
PROCEDURE (VAR this: PlayerTypeDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: PlayerTypeDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN PlayerType__u_getName_0__h(this.jself);
    RETURN NIL;
END m_toString_0__p_rT;

