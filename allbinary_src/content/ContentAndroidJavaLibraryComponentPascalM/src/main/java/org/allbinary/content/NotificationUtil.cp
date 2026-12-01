(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.content*)

(*jclass NotificationUtil extends Object*)
TYPE
  NotificationUtil* = POINTER TO NotificationUtilDesc;
  NotificationUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_notificationManager*: Object;
    f_notificationBuilder*: Object;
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
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_notificationManager := jcast_NotificationManager(jm_getSystemService_1__hU__cContext(jm_getContext_0__h__cResourceUtil(ResourceUtil__s_getInstance_0__h()), Context__sget_NOTIFICATION_SERVICE()));
    IF jr_exc # NIL THEN RETURN END;
END NotificationUtil__initFields;
PROCEDURE NotificationUtil__s_getInstance_0__p*(): Object;
BEGIN
    NotificationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NotificationUtil__sget_SINGLETON();
    RETURN NIL;
END NotificationUtil__s_getInstance_0__p;
PROCEDURE NotificationUtil__init_0__p*(this: NotificationUtil);
  VAR
    l_SDK_VERSION: INTEGER;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NotificationUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_SDK_VERSION := jm_getVersion_0__h__cAndroidInfoFactory(AndroidInfoFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        IF (l_SDK_VERSION > 22) THEN
            this.f_notificationBuilder := NotificationBuilderAPI23__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            this.f_notificationBuilder := NotificationBuilder__sget_NULL_NOTIFICATION_BUILDER();
            IF jr_exc # NIL THEN RETURN END;
        END;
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
PROCEDURE (VAR this: NotificationUtilDesc) m_notify_3__pOTT_rV*(l_command: Object; l_resource: Object; l_message: Object), EXTENSIBLE;
  VAR
    l_context: Object;
    l_intent: Object;
    l_integer: Object;
    l_FLAG_IMMUTABLE: INTEGER;
    l_SDK_VERSION: INTEGER;
    l_pendingIntent: Object;
    l_commonStrings: Object;
  PROCEDURE jif_N71459(): INTEGER;
  BEGIN
    IF (l_SDK_VERSION > 22) THEN RETURN l_FLAG_IMMUTABLE ELSE RETURN 0 END;
  END jif_N71459;
BEGIN
        l_context := jm_getContext_0__h__cResourceUtil(ResourceUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_intent := jm_getIntent_1__hO__cCommandUriAction(CommandUriAction__s_getInstance_0__h(), l_command);
        IF jr_exc # NIL THEN RETURN END;
        l_integer := jm_getResourceId_1__hT__cResourceUtil(ResourceUtil__s_getInstance_0__h(), l_resource);
        IF jr_exc # NIL THEN RETURN END;
        l_FLAG_IMMUTABLE := jr_ishl(1, 26);
        IF jr_exc # NIL THEN RETURN END;
        l_SDK_VERSION := jm_getVersion_0__h__cAndroidInfoFactory(AndroidInfoFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_pendingIntent := PendingIntent__s_getActivity_4__hOIOI(l_context, 0, l_intent, jif_N71459());
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_notificationBuilder = NIL) THEN
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_NOT_IMPLEMENTED__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_build_5__hOOTOO__cNotificationBuilder(this.f_notificationBuilder, l_context, l_command, l_message, l_integer, l_pendingIntent);
        IF jr_exc # NIL THEN RETURN END;
END m_notify_3__pOTT_rV;

