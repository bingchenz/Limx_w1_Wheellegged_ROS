#ifndef MROS_PLUGINLIB__CLASS_LIST_MACMROS_HPP_
#define MROS_PLUGINLIB__CLASS_LIST_MACMROS_HPP_

#include <mros/class_loader/class_loader.h>

/**
 * @macro This version was deprecated in favor of MROS_PLUGINLIB_DECLARE_CLASS
 * @param - class_name - An alias for the class (no special characters allowed)  (IGNORED AS OF PLUGINLIB 1.9)
 * @param - class_type - The real class name with namespace qualifier (e.g. Animals::Lion)
 * @param - base_class_type - The real base class type from which class_type inherits
 */
#define MROS_PLUGINLIB_REGISTER_CLASS(class_name, class_type, base_class_type) \
  MROS_CLASS_LOADER_REGISTER_CLASS_WITH_MESSAGE(class_type, base_class_type, "In file " __FILE__ " pluginlib WARNING: MROS_PLUGINLIB_REGISTER_CLASS is deprecated, please use MROS_PLUGINLIB_EXPORT_CLASS instead. You can run the script 'plugin_macro_update' provided with pluginlib in your package source folder to automatically and recursively update legacy macros. Base = base_class_type, Derived = derived_class_type")

/**
 * @macro This version is the most in use and requires package name in addition to fields in MROS_PLUGINLIB_REGISTER_CLASS
 * @param - pkg - The package that exports the plugin (IGNORED AS OF PLUGINLIB 1.9)
 * @param - class_name - An alias for the class (no special characters allowed)  (IGNORED AS OF PLUGINLIB 1.9)
 * @param - class_type - The real class name with namespace qualifier (e.g. Animals::Lion)
 * @param - base_class_type - The real base class type from which class_type inherits
 */
#define MROS_PLUGINLIB_DECLARE_CLASS(pkg, class_name, class_type, base_class_type) \
  MROS_CLASS_LOADER_REGISTER_CLASS_WITH_MESSAGE(class_type, base_class_type, "pluginlib WARNING: In file " __FILE__ " MROS_PLUGINLIB_DECLARE_CLASS is deprecated, please use MROS_PLUGINLIB_EXPORT_CLASS instead. You can run the script 'plugin_macro_update' provided with pluginlib in your package source folder to automatically and recursively update legacy macros.  Base = base_class_type, Derived = derived_class_type")

/**
 * @macro This version was only made possible with pluginlib 1.9 series. It's the easiest to use and now the official way of exporting classes.
 * @param - class_type - The real class name with namespace qualifier (e.g. Animals::Lion)
 * @param - base_class_type - The real base class type from which class_type inherits
 */
#define MROS_PLUGINLIB_EXPORT_CLASS(class_type, base_class_type) \
  MROS_CLASS_LOADER_REGISTER_CLASS(class_type, base_class_type);

#endif  // MROS_PLUGINLIB__CLASS_LIST_MACMROS_HPP_
