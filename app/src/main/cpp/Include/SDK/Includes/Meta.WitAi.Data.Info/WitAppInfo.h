#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Data {
			namespace Info {
				struct WitAppInfo
				{
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.Data.Info", "WitAppInfo", BNM::Image("Meta.WitAi.Lib.dll"));
					}
					
					BNM::Structures::Mono::String* name;
					BNM::Structures::Mono::String* id;
					BNM::Structures::Mono::String* lang;
					bool isPrivate;
					BNM::Structures::Mono::String* createdAt;
					int trainingStatus;
					int lastTrainDuration;
					BNM::Structures::Mono::String* lastTrainedAt;
					BNM::Structures::Mono::String* nextTrainAt;
					BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* intents;
					BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* entities;
					BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* traits;
					BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* versionTags;
					BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* voices;
					
					
				};
			}
		}
	}
}
