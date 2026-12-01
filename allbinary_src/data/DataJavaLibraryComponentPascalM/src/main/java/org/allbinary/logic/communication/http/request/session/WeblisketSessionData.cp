(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.http.request.session*)

(*jclass WeblisketSessionData extends Object*)
TYPE
  WeblisketSessionData* = POINTER TO WeblisketSessionDataDesc;
  WeblisketSessionDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  WeblisketSessionData__sinit: BOOLEAN;
  WeblisketSessionData__sv_INVALIDATESESSION*: Object;
  WeblisketSessionData__sv_ATTEMPTS*: Object;
  WeblisketSessionData__sv_TIMEOUT*: Object;
  WeblisketSessionData__sv_REMOVABLEUSERNAME*: Object;
  WeblisketSessionData__sv_REMOVABLEPASSWORD*: Object;
  WeblisketSessionData__sv_REMOVABLENEWPASSWORD*: Object;
  WeblisketSessionData__sv_REMOVABLEREENTERNEWPASSWORD*: Object;
  WeblisketSessionData__sv_AUTHENTICATED*: Object;
PROCEDURE WeblisketSessionData__sget_INVALIDATESESSION*(): Object; BEGIN WeblisketSessionData__clinit(); RETURN WeblisketSessionData__sv_INVALIDATESESSION END WeblisketSessionData__sget_INVALIDATESESSION;
PROCEDURE WeblisketSessionData__sset_INVALIDATESESSION*(v: Object): Object; BEGIN WeblisketSessionData__clinit(); WeblisketSessionData__sv_INVALIDATESESSION := v; RETURN v END WeblisketSessionData__sset_INVALIDATESESSION;
PROCEDURE WeblisketSessionData__sget_ATTEMPTS*(): Object; BEGIN WeblisketSessionData__clinit(); RETURN WeblisketSessionData__sv_ATTEMPTS END WeblisketSessionData__sget_ATTEMPTS;
PROCEDURE WeblisketSessionData__sset_ATTEMPTS*(v: Object): Object; BEGIN WeblisketSessionData__clinit(); WeblisketSessionData__sv_ATTEMPTS := v; RETURN v END WeblisketSessionData__sset_ATTEMPTS;
PROCEDURE WeblisketSessionData__sget_TIMEOUT*(): Object; BEGIN WeblisketSessionData__clinit(); RETURN WeblisketSessionData__sv_TIMEOUT END WeblisketSessionData__sget_TIMEOUT;
PROCEDURE WeblisketSessionData__sset_TIMEOUT*(v: Object): Object; BEGIN WeblisketSessionData__clinit(); WeblisketSessionData__sv_TIMEOUT := v; RETURN v END WeblisketSessionData__sset_TIMEOUT;
PROCEDURE WeblisketSessionData__sget_REMOVABLEUSERNAME*(): Object; BEGIN WeblisketSessionData__clinit(); RETURN WeblisketSessionData__sv_REMOVABLEUSERNAME END WeblisketSessionData__sget_REMOVABLEUSERNAME;
PROCEDURE WeblisketSessionData__sset_REMOVABLEUSERNAME*(v: Object): Object; BEGIN WeblisketSessionData__clinit(); WeblisketSessionData__sv_REMOVABLEUSERNAME := v; RETURN v END WeblisketSessionData__sset_REMOVABLEUSERNAME;
PROCEDURE WeblisketSessionData__sget_REMOVABLEPASSWORD*(): Object; BEGIN WeblisketSessionData__clinit(); RETURN WeblisketSessionData__sv_REMOVABLEPASSWORD END WeblisketSessionData__sget_REMOVABLEPASSWORD;
PROCEDURE WeblisketSessionData__sset_REMOVABLEPASSWORD*(v: Object): Object; BEGIN WeblisketSessionData__clinit(); WeblisketSessionData__sv_REMOVABLEPASSWORD := v; RETURN v END WeblisketSessionData__sset_REMOVABLEPASSWORD;
PROCEDURE WeblisketSessionData__sget_REMOVABLENEWPASSWORD*(): Object; BEGIN WeblisketSessionData__clinit(); RETURN WeblisketSessionData__sv_REMOVABLENEWPASSWORD END WeblisketSessionData__sget_REMOVABLENEWPASSWORD;
PROCEDURE WeblisketSessionData__sset_REMOVABLENEWPASSWORD*(v: Object): Object; BEGIN WeblisketSessionData__clinit(); WeblisketSessionData__sv_REMOVABLENEWPASSWORD := v; RETURN v END WeblisketSessionData__sset_REMOVABLENEWPASSWORD;
PROCEDURE WeblisketSessionData__sget_REMOVABLEREENTERNEWPASSWORD*(): Object; BEGIN WeblisketSessionData__clinit(); RETURN WeblisketSessionData__sv_REMOVABLEREENTERNEWPASSWORD END WeblisketSessionData__sget_REMOVABLEREENTERNEWPASSWORD;
PROCEDURE WeblisketSessionData__sset_REMOVABLEREENTERNEWPASSWORD*(v: Object): Object; BEGIN WeblisketSessionData__clinit(); WeblisketSessionData__sv_REMOVABLEREENTERNEWPASSWORD := v; RETURN v END WeblisketSessionData__sset_REMOVABLEREENTERNEWPASSWORD;
PROCEDURE WeblisketSessionData__sget_AUTHENTICATED*(): Object; BEGIN WeblisketSessionData__clinit(); RETURN WeblisketSessionData__sv_AUTHENTICATED END WeblisketSessionData__sget_AUTHENTICATED;
PROCEDURE WeblisketSessionData__sset_AUTHENTICATED*(v: Object): Object; BEGIN WeblisketSessionData__clinit(); WeblisketSessionData__sv_AUTHENTICATED := v; RETURN v END WeblisketSessionData__sset_AUTHENTICATED;
PROCEDURE WeblisketSessionData__clinit*();
BEGIN
    IF WeblisketSessionData__sinit THEN RETURN END;
    WeblisketSessionData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    WeblisketSessionData__sv_INVALIDATESESSION := jr_str("SESSION_INVALIDATE_SESSION");
    IF jr_exc # NIL THEN RETURN END;
    WeblisketSessionData__sv_ATTEMPTS := jr_str("SESSION_ATTEMPTS");
    IF jr_exc # NIL THEN RETURN END;
    WeblisketSessionData__sv_TIMEOUT := jr_str("SESSION_TIMEOUT");
    IF jr_exc # NIL THEN RETURN END;
    WeblisketSessionData__sv_REMOVABLEUSERNAME := jr_str("SESSION_REMOVABLE_USER_NAME");
    IF jr_exc # NIL THEN RETURN END;
    WeblisketSessionData__sv_REMOVABLEPASSWORD := jr_str("SESSION_REMOVABLE_PASSWORD");
    IF jr_exc # NIL THEN RETURN END;
    WeblisketSessionData__sv_REMOVABLENEWPASSWORD := jr_str("SESSION_REMOVABLE_NEW_PASSWORD");
    IF jr_exc # NIL THEN RETURN END;
    WeblisketSessionData__sv_REMOVABLEREENTERNEWPASSWORD := jr_str("SESSION_REMOVABLE_REENTER_NEW_PASSWORD");
    IF jr_exc # NIL THEN RETURN END;
    WeblisketSessionData__sv_AUTHENTICATED := jr_str("SESSION_AUTHENTICATED");
    IF jr_exc # NIL THEN RETURN END;
END WeblisketSessionData__clinit;
PROCEDURE WeblisketSessionData__initFields*(this: WeblisketSessionData);
BEGIN
END WeblisketSessionData__initFields;
PROCEDURE WeblisketSessionData__init_0__p*(this: WeblisketSessionData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WeblisketSessionData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END WeblisketSessionData__init_0__p;
PROCEDURE WeblisketSessionData__new_0__p*(): Object;
  VAR this: WeblisketSessionData;
BEGIN
    WeblisketSessionData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WeblisketSessionData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WeblisketSessionData__new_0__p;

