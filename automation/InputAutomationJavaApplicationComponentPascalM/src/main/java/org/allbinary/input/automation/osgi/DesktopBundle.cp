(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.osgi*)

(*jclass DesktopBundle extends Object*)
TYPE
  DesktopBundle* = POINTER TO DesktopBundleDesc;
  DesktopBundleDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_bundle*: Object;
  END;
VAR
  DesktopBundle__sinit: BOOLEAN;
  DesktopBundle__sv_DESKTOP_SYMBOLIC_NAME*: Object;
PROCEDURE DesktopBundle__sget_DESKTOP_SYMBOLIC_NAME*(): Object; BEGIN DesktopBundle__clinit(); RETURN DesktopBundle__sv_DESKTOP_SYMBOLIC_NAME END DesktopBundle__sget_DESKTOP_SYMBOLIC_NAME;
PROCEDURE DesktopBundle__sset_DESKTOP_SYMBOLIC_NAME*(v: Object): Object; BEGIN DesktopBundle__clinit(); DesktopBundle__sv_DESKTOP_SYMBOLIC_NAME := v; RETURN v END DesktopBundle__sset_DESKTOP_SYMBOLIC_NAME;
PROCEDURE DesktopBundle__clinit*();
BEGIN
    IF DesktopBundle__sinit THEN RETURN END;
    DesktopBundle__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DesktopBundle__sv_DESKTOP_SYMBOLIC_NAME := jr_str("org.knopflerfish.bundle.desktop");
    IF jr_exc # NIL THEN RETURN END;
END DesktopBundle__clinit;
PROCEDURE DesktopBundle__initFields*(this: DesktopBundle);
BEGIN
END DesktopBundle__initFields;
PROCEDURE DesktopBundle__init_0__p*(this: DesktopBundle);
  VAR
    l_bundleContext: Object;
    l_textJDialog: Object;
    l_bundleArray: JObjArray;
    l_bundle: Object;
    l_symbolicName: Object;
    l_index: INTEGER;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DesktopBundle__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_bundleContext := InputAutomationBundleActivator__s_getBundleContext_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (l_bundleContext # NIL) THEN
            l_bundleArray := jm_getBundles_0__h__cBundleContext(l_bundleContext);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < jr_alen(l_bundleArray)) DO
                IF jr_exc # NIL THEN RETURN END;
                l_bundle := l_bundleArray.a[l_index];
                l_symbolicName := jm_getSymbolicName_0__h__cBundle(l_bundle);
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_compareTo_1__hT__cString(l_symbolicName, DesktopBundle__sget_DESKTOP_SYMBOLIC_NAME()) = 0) THEN
                    this.f_bundle := l_bundle;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            l_textJDialog := BasicTextJDialog__new_1__hT(jr_str("BundlContext is Null"));
            IF jr_exc # NIL THEN RETURN END;
            jm_setVisible_1__hZ__cJDialog(l_textJDialog, TRUE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END DesktopBundle__init_0__p;
PROCEDURE DesktopBundle__new_0__p*(): Object;
  VAR this: DesktopBundle;
BEGIN
    DesktopBundle__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DesktopBundle__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DesktopBundle__new_0__p;
PROCEDURE (VAR this: DesktopBundleDesc) m_start_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_start_0__h__cBundle(this.f_bundle);
        IF jr_exc # NIL THEN RETURN END;
END m_start_0__p_rV;

