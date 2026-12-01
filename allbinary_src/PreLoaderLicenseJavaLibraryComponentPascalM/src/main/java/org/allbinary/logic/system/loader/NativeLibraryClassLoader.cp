(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.loader*)

(*jclass NativeLibraryClassLoader extends ClassLoader*)
TYPE
  NativeLibraryClassLoader* = POINTER TO NativeLibraryClassLoaderDesc;
  NativeLibraryClassLoaderDesc* = EXTENSIBLE RECORD (ClassLoaderDesc)
    f_message*: Object;
  END;
VAR
  NativeLibraryClassLoader__sinit: BOOLEAN;
PROCEDURE NativeLibraryClassLoader__clinit*();
BEGIN
    IF NativeLibraryClassLoader__sinit THEN RETURN END;
    NativeLibraryClassLoader__sinit := TRUE;
    ClassLoader__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NativeLibraryClassLoader__clinit;
PROCEDURE NativeLibraryClassLoader__initFields*(this: NativeLibraryClassLoader);
BEGIN
    this.f_message := jr_str("This Class Loader Does Not Load Classes - Only For Loading and Unloading of Native Libraries");
    IF jr_exc # NIL THEN RETURN END;
END NativeLibraryClassLoader__initFields;
PROCEDURE NativeLibraryClassLoader__init_1__pO*(this: NativeLibraryClassLoader; l_parent: Object);
BEGIN
        ClassLoader__init_1__hO(this, l_parent);
        IF jr_exc # NIL THEN RETURN END;
        NativeLibraryClassLoader__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END NativeLibraryClassLoader__init_1__pO;
PROCEDURE NativeLibraryClassLoader__new_1__pO*(l_parent: Object): Object;
  VAR this: NativeLibraryClassLoader;
BEGIN
    NativeLibraryClassLoader__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NativeLibraryClassLoader__init_1__pO(this, l_parent);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NativeLibraryClassLoader__new_1__pO;

