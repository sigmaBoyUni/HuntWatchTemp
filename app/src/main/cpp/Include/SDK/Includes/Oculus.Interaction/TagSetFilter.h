#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class TagSetFilter : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "TagSetFilter", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _requireTags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_requireTags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set__requireTags(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_requireTags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _excludeTags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_excludeTags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set__excludeTags(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_excludeTags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T _requireTagSet() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_requireTagSet");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.String> */
			void set__requireTagSet(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_requireTagSet");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T _excludeTagSet() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_excludeTagSet");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.String> */
			void set__excludeTagSet(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_excludeTagSet");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Filter(BNM::IL2CPP::Il2CppObject* gameObject) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Filter", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gameObject);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalRequireTags(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* requireTags) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalRequireTags", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requireTags);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalExcludeTags(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* excludeTags) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalExcludeTags", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](excludeTags);
			}
			
		};
	}
}
