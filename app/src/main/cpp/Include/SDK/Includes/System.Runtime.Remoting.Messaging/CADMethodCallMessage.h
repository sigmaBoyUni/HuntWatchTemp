#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Messaging {
				class CADMethodCallMessage : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Messaging", "CADMethodCallMessage", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T _uri() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_uri");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set__uri(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_uri");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_Uri() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Uri", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.CADMethodCallMessage */
					template <typename T = System::Runtime::Remoting::Messaging::CADMethodCallMessage*> static T Create(BNM::IL2CPP::Il2CppObject* callMsg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 1);
						return __bnm__method__(callMsg);
					}
					/* @brief Orig Type: System.Collections.ArrayList */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetArguments() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetArguments", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Object[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetArgs(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetArgs", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T get_PropertiesCount() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PropertiesCount", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
