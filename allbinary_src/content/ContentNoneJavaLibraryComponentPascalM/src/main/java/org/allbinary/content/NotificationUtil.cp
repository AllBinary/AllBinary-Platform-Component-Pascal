(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.content*)

(*jclass NotificationUtil extends Object*)
TYPE
  NotificationUtil* = POINTER TO NotificationUtilDesc;
  NotificationUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NotificationUtil__sinit: BOOLEAN;
  NotificationUtil__sv_SINGLETON*: Object;
PROCEDURE NotificationUtil__sget_SINGLETON*(): Object; BEGIN NotificationUtil__clinit(); RETURN NotificationUtil__sv_SINGLETON END NotificationUtil__sget_SINGLETON;
PROCEDURE NotificationUtil__sset_SINGLETON*(v: Object): Object; BEGIN NotificationUtil__clinit(); NotificationUtil__sv_SINGLETON := v; RETURN v END NotificationUtil__sset_SINGLETON;
PROCEDURE NotificationUtil__clinit*();
BEGIN
    IF NotificationUtil__sinit THEN RETURN END;
    NotificationUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NotificationUtil__sv_SINGLETON := NotificationUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NotificationUtil__clinit;
PROCEDURE NotificationUtil__initFields*(this: NotificationUtil);
BEGIN
END NotificationUtil__initFields;
PROCEDURE NotificationUtil__init_0__p*(this: NotificationUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NotificationUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NotificationUtil__init_0__p;
PROCEDURE NotificationUtil__new_0__p*(): Object;
  VAR this: NotificationUtil;
BEGIN
    NotificationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NotificationUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NotificationUtil__new_0__p;
PROCEDURE NotificationUtil__s_getInstance_0__p*(): Object;
BEGIN
    NotificationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NotificationUtil__sget_SINGLETON();
    RETURN NIL;
END NotificationUtil__s_getInstance_0__p;
PROCEDURE (VAR this: NotificationUtilDesc) m_notify_3__pOTT_rV*(l_command: Object; l_resource: Object; l_message: Object), EXTENSIBLE;
BEGIN
END m_notify_3__pOTT_rV;

