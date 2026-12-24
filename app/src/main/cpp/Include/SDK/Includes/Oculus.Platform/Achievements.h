#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class Achievements

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "Achievements", BNM::Image("Oculus.Platform.dll"));
			}
			
			
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.AchievementUpdate> */
			template <typename T = void* /*GENERICTYPE*/> static T AddCount(BNM::Structures::Mono::String* name, BNM::Types::ulong count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddCount", 2);
				return __bnm__method__(name, count);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.AchievementUpdate> */
			template <typename T = void* /*GENERICTYPE*/> static T AddFields(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* fields) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddFields", 2);
				return __bnm__method__(name, fields);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.AchievementDefinitionList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetAllDefinitions() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllDefinitions", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.AchievementProgressList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetAllProgress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllProgress", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.AchievementDefinitionList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetDefinitionsByName(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* names) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDefinitionsByName", 1);
				return __bnm__method__(names);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.AchievementProgressList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetProgressByName(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* names) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProgressByName", 1);
				return __bnm__method__(names);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.AchievementUpdate> */
			template <typename T = void* /*GENERICTYPE*/> static T Unlock(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unlock", 1);
				return __bnm__method__(name);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.AchievementDefinitionList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetNextAchievementDefinitionListPage(BNM::IL2CPP::Il2CppObject* list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextAchievementDefinitionListPage", 1);
				return __bnm__method__(list);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.AchievementProgressList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetNextAchievementProgressListPage(BNM::IL2CPP::Il2CppObject* list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextAchievementProgressListPage", 1);
				return __bnm__method__(list);
			}
			
		};
	}
}
