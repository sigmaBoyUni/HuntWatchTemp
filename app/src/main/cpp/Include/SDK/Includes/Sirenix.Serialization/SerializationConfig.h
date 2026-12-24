#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class SerializationConfig : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "SerializationConfig", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T LOCK() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LOCK");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_LOCK(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("LOCK");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.ISerializationPolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T serializationPolicy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("serializationPolicy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.ISerializationPolicy */
			void set_serializationPolicy(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("serializationPolicy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.DebugContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T debugContext() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("debugContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.DebugContext */
			void set_debugContext(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("debugContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T AllowDeserializeInvalidData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AllowDeserializeInvalidData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_AllowDeserializeInvalidData(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("AllowDeserializeInvalidData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Sirenix.Serialization.ISerializationPolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SerializationPolicy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SerializationPolicy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SerializationPolicy(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SerializationPolicy", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Sirenix.Serialization.DebugContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DebugContext() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DebugContext", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_DebugContext(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DebugContext", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ResetToDefault() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetToDefault", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
