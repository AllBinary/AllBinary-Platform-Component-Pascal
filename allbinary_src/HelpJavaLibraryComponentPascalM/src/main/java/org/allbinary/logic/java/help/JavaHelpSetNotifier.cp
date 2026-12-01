(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.java.help*)

(*jclass JavaHelpSetNotifier extends Object*)
TYPE
  JavaHelpSetNotifier* = POINTER TO JavaHelpSetNotifierDesc;
  JavaHelpSetNotifierDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  JavaHelpSetNotifier__sinit: BOOLEAN;
  JavaHelpSetNotifier__sv_vector*: Object;
PROCEDURE JavaHelpSetNotifier__sget_vector*(): Object; BEGIN JavaHelpSetNotifier__clinit(); RETURN JavaHelpSetNotifier__sv_vector END JavaHelpSetNotifier__sget_vector;
PROCEDURE JavaHelpSetNotifier__sset_vector*(v: Object): Object; BEGIN JavaHelpSetNotifier__clinit(); JavaHelpSetNotifier__sv_vector := v; RETURN v END JavaHelpSetNotifier__sset_vector;
PROCEDURE JavaHelpSetNotifier__clinit*();
BEGIN
    IF JavaHelpSetNotifier__sinit THEN RETURN END;
    JavaHelpSetNotifier__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    JavaHelpSetNotifier__sv_vector := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END JavaHelpSetNotifier__clinit;
PROCEDURE JavaHelpSetNotifier__initFields*(this: JavaHelpSetNotifier);
BEGIN
END JavaHelpSetNotifier__initFields;
PROCEDURE JavaHelpSetNotifier__init_0__p*(this: JavaHelpSetNotifier);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    JavaHelpSetNotifier__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END JavaHelpSetNotifier__init_0__p;
PROCEDURE JavaHelpSetNotifier__new_0__p*(): Object;
  VAR this: JavaHelpSetNotifier;
BEGIN
    JavaHelpSetNotifier__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    JavaHelpSetNotifier__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END JavaHelpSetNotifier__new_0__p;
PROCEDURE JavaHelpSetNotifier__s_get_0__p*(): Object;
BEGIN
    JavaHelpSetNotifier__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN JavaHelpSetNotifier__sget_vector();
    RETURN NIL;
END JavaHelpSetNotifier__s_get_0__p;
PROCEDURE JavaHelpSetNotifier__s_isNotified_1__pO*(l_helpSet: Object): BOOLEAN;
  VAR
    l_isNotified: BOOLEAN;
    l_url: Object;
    l_size: INTEGER;
    l_urlArray: JObjArray;
    l_nextURL: Object;
    l_i: INTEGER;
BEGIN
    JavaHelpSetNotifier__clinit();
    IF jr_exc # NIL THEN RETURN FALSE END;
        l_isNotified := FALSE;
        l_url := jm_getHelpSetURL_0__h__cHelpSet(l_helpSet);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_size := jm_size_0__h__cBasicArrayList(JavaHelpSetNotifier__sget_vector());
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_urlArray := jm_toArray_0__h__cBasicArrayList(JavaHelpSetNotifier__sget_vector());
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_i := 0;
        WHILE (l_i < l_size) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_nextURL := jcast_URL(l_urlArray.a[l_i]);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (jm_compareTo_1__hT__cString(jm_toString_0__h__cURL(l_url), jm_toString_0__h__cURL(l_nextURL)) = 0) THEN
                l_isNotified := TRUE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_add_1__hO__cBasicArrayList(JavaHelpSetNotifier__sget_vector(), l_url);
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN l_isNotified;
    RETURN FALSE;
END JavaHelpSetNotifier__s_isNotified_1__pO;

