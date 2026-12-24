#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class DefaultLoggers

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "DefaultLoggers", BNM::Image("Sirenix.Serialization.Config.dll"));
			}
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T LOCK() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LOCK");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_LOCK(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("LOCK");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.ILogger */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T unityLogger() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unityLogger");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.ILogger */
			static void set_unityLogger(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unityLogger");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Sirenix.Serialization.ILogger */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_DefaultLogger() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultLogger", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Sirenix.Serialization.ILogger */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_UnityLogger() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UnityLogger", 0);
				return __bnm__method__();
			}
			
		};
	}
}
