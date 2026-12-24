#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class TagSet : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "TagSet", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T _tags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_tags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
			void set__tags(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_tags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T _tagSet() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_tagSet");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.String> */
			void set__tagSet(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_tagSet");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ContainsTag(BNM::Structures::Mono::String* tag) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsTag", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tag);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddTag(BNM::Structures::Mono::String* tag) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddTag", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tag);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveTag(BNM::Structures::Mono::String* tag) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveTag", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tag);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalTags(void* /*GENERICTYPE*/ tags) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalTags", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tags);
			}
			
		};
	}
}
