#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class ShaderTextureProperty : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "ShaderTextureProperty", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T name() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("name");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_name(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("name");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T isNormalMap() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isNormalMap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_isNormalMap(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isNormalMap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T isNormalDontKnow() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isNormalDontKnow");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_isNormalDontKnow(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isNormalDontKnow");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetHashCode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetNames(void* /*GENERICTYPE*/ props) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNames", 1);
					return __bnm__method__(props);
				}
				
			};
		}
	}
}
