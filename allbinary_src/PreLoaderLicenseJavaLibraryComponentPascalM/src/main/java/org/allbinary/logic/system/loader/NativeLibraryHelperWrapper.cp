(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.loader*)

(*jclass NativeLibraryHelperWrapper extends Object*)
TYPE
  NativeLibraryHelperWrapper* = POINTER TO NativeLibraryHelperWrapperDesc;
  NativeLibraryHelperWrapperDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_libraryName*: Object;
    f_loader*: Object;
    f_anyType*: Object;
  END;
VAR
  NativeLibraryHelperWrapper__sinit: BOOLEAN;
PROCEDURE NativeLibraryHelperWrapper__clinit*();
BEGIN
    IF NativeLibraryHelperWrapper__sinit THEN RETURN END;
    NativeLibraryHelperWrapper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NativeLibraryHelperWrapper__clinit;
PROCEDURE NativeLibraryHelperWrapper__initFields*(this: NativeLibraryHelperWrapper);
BEGIN
END NativeLibraryHelperWrapper__initFields;
PROCEDURE NativeLibraryHelperWrapper__init_1__pT*(this: NativeLibraryHelperWrapper; l_libraryName: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NativeLibraryHelperWrapper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        NativeLibraryHelperWrapper__u_setLibraryName_1__hT(this, l_libraryName);
        IF jr_exc # NIL THEN RETURN END;
END NativeLibraryHelperWrapper__init_1__pT;
PROCEDURE NativeLibraryHelperWrapper__new_1__pT*(l_libraryName: Object): Object;
  VAR this: NativeLibraryHelperWrapper;
BEGIN
    NativeLibraryHelperWrapper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NativeLibraryHelperWrapper__init_1__pT(this, l_libraryName);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NativeLibraryHelperWrapper__new_1__pT;
PROCEDURE (VAR this: NativeLibraryHelperWrapperDesc) m_load_0__p_rV*(), EXTENSIBLE;
  VAR
    l_params: JObjArray;
    l_classes: JObjArray;
    l_myClass: Object;
    l_constructor: Object;
    l_commonStrings: Object;
    l_method: Object;
BEGIN
        l_params := jr_newObjArray(1);
        IF jr_exc # NIL THEN RETURN END;
        l_params.a[0] := NativeLibraryHelperWrapper__u_getLibraryName_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_classes := jr_newObjArray(1);
        IF jr_exc # NIL THEN RETURN END;
        l_classes.a[0] := jr_classOf(NativeLibraryHelperWrapper__u_getLibraryName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        this.f_loader := NativeLibraryClassLoader__new_1__hU(jm_getClassLoader_0__h(jr_classOf(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        l_myClass := jm_loadClass_1__hT__cClassLoader(this.f_loader, jr_str("dynamic.NativeLibraryHelper"));
        IF jr_exc # NIL THEN RETURN END;
        l_constructor := jm_getConstructor_1__hAO__cClass(l_myClass, l_classes);
        IF jr_exc # NIL THEN RETURN END;
        this.f_anyType := jm_newInstance_1__hAO__cConstructor(l_constructor, l_params);
        IF jr_exc # NIL THEN RETURN END;
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_method := jm_getMethod_2__hTN__cClass(jr_classOf(this.f_anyType), jgetf_LOAD__cCommonStrings(l_commonStrings), NIL);
        IF jr_exc # NIL THEN RETURN END;
        jm_invoke_2__hON__cMethod(l_method, this.f_anyType, NIL);
        IF jr_exc # NIL THEN RETURN END;
END m_load_0__p_rV;
PROCEDURE (VAR this: NativeLibraryHelperWrapperDesc) m_unload_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_anyType := NIL;
        this.f_loader := NIL;
        System__s_gc_0__h();
        IF jr_exc # NIL THEN RETURN END;
        System__s_gc_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_unload_0__p_rV;
PROCEDURE (VAR this: NativeLibraryHelperWrapperDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jr_concat(jr_str("Library: "), jr_strO(NativeLibraryHelperWrapper__u_getLibraryName_0__h(this.jself)));
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: NativeLibraryHelperWrapperDesc) m_getLibraryName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_libraryName;
    RETURN NIL;
END m_getLibraryName_0__p_rT;
PROCEDURE (VAR this: NativeLibraryHelperWrapperDesc) m_setLibraryName_1__pT_rV*(l_libraryName: Object), EXTENSIBLE;
BEGIN
        this.f_libraryName := l_libraryName;
END m_setLibraryName_1__pT_rV;

