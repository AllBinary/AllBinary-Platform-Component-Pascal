(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.multiplayer.layer*)

(*jclass RemoteInfo extends Object*)
TYPE
  RemoteInfo* = POINTER TO RemoteInfoDesc;
  RemoteInfoDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  RemoteInfo__sinit: BOOLEAN;
  RemoteInfo__sv_NEW_PLAYER_ID*: INTEGER;
  RemoteInfo__sv_REMOTE_INFO*: Object;
PROCEDURE RemoteInfo__sget_NEW_PLAYER_ID*(): INTEGER; BEGIN RemoteInfo__clinit(); RETURN RemoteInfo__sv_NEW_PLAYER_ID END RemoteInfo__sget_NEW_PLAYER_ID;
PROCEDURE RemoteInfo__sset_NEW_PLAYER_ID*(v: INTEGER): INTEGER; BEGIN RemoteInfo__clinit(); RemoteInfo__sv_NEW_PLAYER_ID := v; RETURN v END RemoteInfo__sset_NEW_PLAYER_ID;
PROCEDURE RemoteInfo__sget_REMOTE_INFO*(): Object; BEGIN RemoteInfo__clinit(); RETURN RemoteInfo__sv_REMOTE_INFO END RemoteInfo__sget_REMOTE_INFO;
PROCEDURE RemoteInfo__sset_REMOTE_INFO*(v: Object): Object; BEGIN RemoteInfo__clinit(); RemoteInfo__sv_REMOTE_INFO := v; RETURN v END RemoteInfo__sset_REMOTE_INFO;
PROCEDURE RemoteInfo__clinit*();
BEGIN
    IF RemoteInfo__sinit THEN RETURN END;
    RemoteInfo__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RemoteInfo__sv_NEW_PLAYER_ID := 0;
    RemoteInfo__sv_REMOTE_INFO := RemoteInfo__new_4__hTIII(jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), (-1), (-1), RemoteInfo__sget_NEW_PLAYER_ID());
    IF jr_exc # NIL THEN RETURN END;
END RemoteInfo__clinit;
PROCEDURE RemoteInfo__initFields*(this: RemoteInfo);
BEGIN
END RemoteInfo__initFields;
PROCEDURE RemoteInfo__init_4__pTIII*(this: RemoteInfo; l_username: Object; l_actorSessionId: INTEGER; l_playerInputId: INTEGER; l_id: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RemoteInfo__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RemoteInfo__init_4__pTIII;
PROCEDURE RemoteInfo__new_4__pTIII*(l_username: Object; l_actorSessionId: INTEGER; l_playerInputId: INTEGER; l_id: INTEGER): Object;
  VAR this: RemoteInfo;
BEGIN
    RemoteInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RemoteInfo__init_4__pTIII(this, l_username, l_actorSessionId, l_playerInputId, l_id);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RemoteInfo__new_4__pTIII;

